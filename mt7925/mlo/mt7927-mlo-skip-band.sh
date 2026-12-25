#!/bin/sh
# SPDX-License-Identifier: ISC
#
# Userspace half of the severity "skip hint" (mlo/severity.c). When the pair the driver
# just left is severe, the driver raises a change uevent on its own device with
#
#   MLO_SEVERE_SKIP_FREQ_LOW / _HIGH  the frequency range (MHz) of the band to skip,
#                                     read from the wiphy, nothing assumed here
#   MLO_SEVERE_SKIP_TTL_S             how long the band stays avoided
#   MLO_SEVERE_SKIP_HOLD_S            how long to wait before reconnecting
#                                     (without a frequency range the event only holds: no band
#                                     is avoided and no ignore list entry is touched)
#   MLO_DEVPATH                       the sysfs path of the device that raised it
#   MLO_SCAN_REQUEST=1                (alone) one scan on the interface of that device
#
# This script keeps the BSSIDs of that range on the ignore list of the wpa_supplicant that
# drives THAT device's network interface, and nothing else, so the next association
# anchors on the other pair. wpa_supplicant expires a manual ignore entry after about
# 10 s, so the entries are added again right before the reconnect and every few seconds
# for the whole window (also while the station is associated: the supplicant must not
# roam onto the skipped band before the window ends). The AP keeps the station's old
# MLD for a while after it leaves and answers a new association with status 30 until
# then, so the supplicant leaves at once and holds for HOLD seconds.
#
# The reconnect waits for the scan to be complete. The table fills channel by channel, and
# a supplicant that reconnects on a partial table associates with the links it has seen so
# far (a single link, not the pair): the wait is MLO_SCAN_MIN_S seconds (default 6) and then
# until the supplicant is no longer SCANNING and the number of results has not changed for
# two polls (at most about 20 s more).
#
# A newer steer for the same interface takes over: an older instance notices that it no
# longer owns the interface and leaves without touching the ignore list. The owner token
# lives in MLO_RUN_DIR (default /run). MLO_ASSOC_FLOOR_S (default 20) is the least time the
# ignore entries are kept after the reconnect, so a short window still covers the association.
#
# Run from udev (mt7927-mlo-skip-band.rules) or by hand with the variables set.
# MLO_WPA_CTRL overrides the wpa_supplicant control directory. MLO_PIN_AP=0 stops the helper from
# keeping the links of other AP MLDs on the ignore list while a steer or a scan is in progress.

lo=${MLO_SEVERE_SKIP_FREQ_LOW:-}
hi=${MLO_SEVERE_SKIP_FREQ_HIGH:-}
ttl=${MLO_SEVERE_SKIP_TTL_S:-0}
hold=${MLO_SEVERE_SKIP_HOLD_S:-30}
dev=${MLO_DEVPATH:-}
ctrl=${MLO_WPA_CTRL:-/var/run/wpa_supplicant}

num() { case $1 in ''|*[!0-9]*) return 1 ;; esac; }
wc() { wpa_cli -p "$ctrl" -i "$1" "$2" "$3" 2>/dev/null; }

# Every re-add of a BSSID that is still on the supplicant's ignore list counts as one more
# failure: 10 s, then 60 s, 120 s, 600 s and 1800 s. Renewing the entries every few seconds for
# a whole steer window therefore left our own AP's 5 and 6 GHz links banned for 30 minutes after
# the window (nothing could steer back). So an entry is added only when it is not listed, and a
# renewal in a steer window starts from an empty list.
ign() {
	wpa_cli -p "$ctrl" -i "$1" bssid_ignore 2>/dev/null | grep -qi "$2" && return 0
	wc "$1" bssid_ignore "$2" >/dev/null
}

# The supplicant roams on its own after a scan. A roam onto another AP's links is refused by the
# AP while the station is still associated, and the disconnect it starts leaves our AP's old
# association behind: the re-association is then rejected, the supplicant ignores each BSS it
# failed on for 10 s, and ends up with whatever single BSS is left (the 2.4 GHz anchor alone).
# So while a steer or a scan is in progress the links of any other AP MLD are kept on the ignore
# list. MLO_PIN_AP=0 turns this off.
pin=${MLO_PIN_AP:-1}
cur_mld() {
	wpa_cli -p "$ctrl" -i "$1" status 2>/dev/null | awk -F= '$1 == "ap_mld_addr" { m = $2 } $1 == "bssid" && b == "" { b = $2 } END { print (m != "" ? m : b) }'
}
pin_ap() {
	[ "$pin" = 1 ] && [ -n "$2" ] || return 0
	wpa_cli -p "$ctrl" -i "$1" scan_results 2>/dev/null |
	while read -r bssid _rest; do
		case $bssid in ??:??:??:??:??:??) ;; *) continue ;; esac
		m=$(wpa_cli -p "$ctrl" -i "$1" bss "$bssid" 2>/dev/null | sed -n 's/^ap_mld_addr=//p')
		[ -n "$m" ] && [ "$m" != "$2" ] && ign "$1" "$bssid"
	done
}
# The channels (MHz, comma separated) of the links of the AP MLD the station is on, from the BSS
# table and the current frequency. Empty when the MLD is not known.
own_freqs() {
	[ -n "$2" ] || return 0
	wpa_cli -p "$ctrl" -i "$1" scan_results 2>/dev/null |
	while read -r bssid freq _rest; do
		num "$freq" || continue
		case $bssid in ??:??:??:??:??:??) ;; *) continue ;; esac
		[ "$(wpa_cli -p "$ctrl" -i "$1" bss "$bssid" 2>/dev/null | sed -n 's/^ap_mld_addr=//p')" = "$2" ] && echo "$freq"
	done | sort -un | paste -sd, -
}
# wrapper 4 judges an old connection from a scan reading, and a connected supplicant does not scan
# by itself: one scan request for the interface of THIS device, nothing else
if [ "${MLO_SCAN_REQUEST:-}" = 1 ]; then
	[ -n "$dev" ] && [ -d "/sys$dev/net" ] || exit 0
	for n in /sys"$dev"/net/*; do
		ifc=${n##*/}
		[ -S "$ctrl/$ifc" ] || continue
		m=$(cur_mld "$ifc")
		pin_ap "$ifc" "$m"
		# Only the channels of this AP's own links are scanned. A BSS of another AP that was
		# not in the table before the scan cannot be pinned in time: the supplicant roams to it
		# the moment the results arrive, the AP refuses, and the station is left detached.
		fr=$(own_freqs "$ifc" "$m")
		if [ -n "$fr" ]; then
			wpa_cli -p "$ctrl" -i "$ifc" scan "freq=$fr" >/dev/null 2>&1
		else
			wpa_cli -p "$ctrl" -i "$ifc" scan >/dev/null 2>&1
		fi
		# the results arrive a few seconds later and the entries last 10 s: renew them once the
		# table has the other AP's links in it
		( sleep 3; pin_ap "$ifc" "$m"; sleep 4; pin_ap "$ifc" "$m" ) &
	done
	wait
	exit 0
fi
# without a frequency range there is no band to avoid: a hold-only event (a regain, or a return
# to an old connection) that still has to give the AP time to drop the old MLD
holdonly=0
[ -z "$lo" ] && [ -z "$hi" ] && holdonly=1
if [ "$holdonly" = 1 ]; then
	num "$ttl" && num "$hold" || exit 0
	[ "$hold" -gt 0 ] || exit 0
else
	num "$lo" && num "$hi" && num "$ttl" && num "$hold" || exit 0
	[ "$ttl" -gt 0 ] && [ "$hi" -ge "$lo" ] || exit 0
fi
[ -n "$dev" ] && [ -d "/sys$dev/net" ] || exit 0

ignore_band() {
	wpa_cli -p "$ctrl" -i "$1" scan_results 2>/dev/null |
	while read -r bssid freq _rest; do
		num "$freq" || continue
		case $bssid in ??:??:??:??:??:??) ;; *) continue ;; esac
		[ "$freq" -ge "$lo" ] && [ "$freq" -le "$hi" ] && ign "$1" "$bssid"
	done
}

run_hold_only() {
	ifc=$1
	tok="$$.$(date +%s%N 2>/dev/null || date +%s)"
	own=0
	printf '%s\n' "$tok" > "$(owner_file "$ifc")" 2>/dev/null && own=1
	wc "$ifc" disconnect >/dev/null
	sleep "$hold"
	[ "$own" = 0 ] || [ "$(cat "$(owner_file "$ifc")" 2>/dev/null)" = "$tok" ] || return 0
	wc "$ifc" reconnect >/dev/null
}

# One scan to the end. wpa_state is SCANNING while the radio visits the channels; the scan is
# done once it is not any more and the table has stopped growing for two polls. The wait is at
# least MLO_SCAN_MIN_S, and at most about 20 s more.
wait_scan() {
	sleep "${MLO_SCAN_MIN_S:-6}"
	tries=0
	same=0
	last=-1
	while [ "$tries" -lt 20 ]; do
		st=$(wpa_cli -p "$ctrl" -i "$1" status 2>/dev/null | sed -n 's/^wpa_state=//p')
		cnt=$(wpa_cli -p "$ctrl" -i "$1" scan_results 2>/dev/null | sed -n '2,$p' | grep -c .)
		if [ "$st" != SCANNING ] && [ "$cnt" -gt 0 ] && [ "$cnt" = "$last" ]; then
			same=$((same + 1))
			[ "$same" -ge 2 ] && return 0
		else
			same=0
		fi
		last=$cnt
		tries=$((tries + 1))
		sleep 1
	done
}

owner_file() { echo "${MLO_RUN_DIR:-/run}/mt7927-mlo-skip-$1.owner"; }

run_iface() {
	ifc=$1
	tok="$$.$(date +%s%N 2>/dev/null || date +%s)"
	own=0
	printf '%s\n' "$tok" > "$(owner_file "$ifc")" 2>/dev/null && own=1
	# without a writable owner file there is no one to hand over to: carry on alone
	mine() { [ "$own" = 0 ] || [ "$(cat "$(owner_file "$ifc")" 2>/dev/null)" = "$tok" ]; }
	end=$(( $(date +%s) + ttl ))
	mld=$(cur_mld "$ifc")
	ignore_all() { ignore_band "$1"; pin_ap "$1" "$mld"; }
	renew() { wc "$1" bssid_ignore clear >/dev/null; ignore_all "$1"; }
	ignore_all "$ifc"
	wc "$ifc" disconnect >/dev/null
	sleep "$hold"
	mine || return 0
	# the scan table is empty after the firmware reset (the regulatory change flushes it), so
	# scan first, and let the scan finish: ignoring entries that are not there yet would leave
	# the band selectable, and a partial table makes a partial association
	wc "$ifc" scan >/dev/null
	wait_scan "$ifc"
	mine || return 0
	renew "$ifc"
	wc "$ifc" reconnect >/dev/null
	# the whole window, also once associated: the supplicant would otherwise roam onto the
	# skipped band as soon as the 10 s entries ran out. A short window still has to cover the
	# association itself.
	floor=$(( $(date +%s) + ${MLO_ASSOC_FLOOR_S:-20} ))
	[ "$end" -ge "$floor" ] || end=$floor
	while [ "$(date +%s)" -lt "$end" ]; do
		sleep 4
		mine || return 0
		renew "$ifc"
	done
	mine && wc "$ifc" bssid_ignore clear >/dev/null
}

for n in /sys"$dev"/net/*; do
	ifc=${n##*/}
	[ -S "$ctrl/$ifc" ] || continue
	if [ "$holdonly" = 1 ]; then
		run_hold_only "$ifc" &
	else
		run_iface "$ifc" &
	fi
done
# systemd-run stops the unit when this script exits: wait for the timers
wait
