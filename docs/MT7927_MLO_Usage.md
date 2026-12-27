# MT7927 Multi-Link Operation (MLO)

How the MT7927 MLO support behaves for an ordinary user. Nothing here needs a
module option, a pinned BSSID or a debugfs write; build and install the driver
as described in the README.

The steering needs the mac80211 link-address patch (`kernel-patches/mac80211-link-addr-keep.patch`).
`install-driver.sh` and `make install` check for it when an MT7927 is present. If the
kernel's mac80211 lacks it, the patch is applied to that kernel's mac80211 source and a
patched `mac80211.ko` is installed under `/lib/modules/<kernel>/updates/mt7927-mac80211/`,
signed when Secure Boot needs it; it loads at the next boot. The source is taken from the
kernel tree on the system, or downloaded from kernel.org for that kernel version, and the
build is refused if its exports differ from the kernel's. It is per kernel: run the
installer again after a kernel update. A kernel with mac80211 built in has to be rebuilt
with the patch instead. To remove it:
`sudo sh mt7925/mlo/mt7927-mac80211.sh remove <kernel>`.

An MT7927 needs kernel 7.0 or newer. With an MT7927 present, `make install` and `install-driver.sh` stop on an older kernel before anything is written; any other adapter is unaffected, and older kernels stay best effort for those.

## What connects, and how

| Access point | Connection |
|--------------|------------|
| Wi-Fi 7 AP with MLO, MLO-capable `wpa_supplicant` (hostap with MLO support) | One MLD association over two links |
| Wi-Fi 7 AP, supplicant without MLO support | Ordinary single-link connection |
| Wi-Fi 6E / 6 / 5 / 4 AP | Ordinary single-link connection, unchanged |

The MT7927 has two radios: slot 0 is the 2.4 GHz radio and slot 1 is shared by
5 GHz and 6 GHz. An MLD therefore carries at most one of 5 GHz and 6 GHz next
to 2.4 GHz, and the two link pairs are:

* `0x5` : 2.4 GHz + 6 GHz
* `0x3` : 2.4 GHz + 5 GHz

## Link pair selection

The pair follows the band the supplicant associates on (the anchor): a 6 GHz
anchor gives `0x5`, a 5 GHz anchor gives `0x3`. A 2.4 GHz anchor works too and
pairs with the better of the other two bands, but 2.4 GHz is the slowest band,
so the pair is only as good as that link; the supplicant normally ranks it
last.

Moving between `0x5` and `0x3` while keeping the association needs the 2.4 GHz
link as the anchor in both pairs. With a 5 GHz or 6 GHz anchor the same change
is an anchor change: a clean disconnect and a new association, which the
supplicant re-ranks by itself. The driver rate limits this (`120 s` minimum
interval, doubling up to `30 min` after repeated degradation).

## Steering and fallback

Steering starts by itself once the AP station is authorized
(`mlo_auto_steer`, default `Y`). It reacts to events (a link losing signal,
a failing link), not to a timer. When the active pair degrades:

1. A transition that has already been proven in the current association is
   taken directly.
2. A transition that has not been proven is blocked
   (`class_not_verified_in_this_association`) unless `mlo_steer_try_unverified=Y`,
   which is for experiments only.
3. The surviving link keeps the association and traffic (single-link fallback);
   the pair is rebuilt on the next clean association.

Because the surviving link is kept, the TCP flow and the association continue
through a link loss.

## Module options of interest

| Option | Default | Meaning |
|--------|---------|---------|
| `mlo_join_wait_bss` | `Y` | Wait for the partner link to be registered before the MLO join, so any band can be the anchor |
| `mlo_auto_steer` | `Y` | Start steering after authorization |
| `mlo_reassoc_min_interval_ms` | `120000` | Least time between two reassociation requests, counted from the previous request (30000 to 600000) |
| `mlo_reassoc_after_assoc_ms` | `0` (off) | When set, a request is also allowed this long after the association the previous request produced was authorized (15000 to 300000) |
| `mlo_sev_base_ms` | `120000` | How long the first strike against a link set is avoided, doubling per repeat (60000 to 1800000) |
| `mlo_memory_forget_s` | `3600` | Seconds of disconnection after which the steering memory (first 0x7 band map, severity marks, remembered links) is discarded (120 to 604800). Turning the wifi off ends it too, because it lives with the interface |
| `mlo_eval_anchor_only_wait_ms` | `15000` | Wait before leaving an association that has only the 2.4 GHz anchor. The anchor alone is a failure, never a fallback; the x5/x6 single high links keep the long `mlo_eval_regain_base_ms` wait (5000 to that value) |
| `mlo_roc_release` | `7` | Bitmask: 1 per-link abort, 2 release the slots of removed links at teardown, 4 release the held two-link request when a scan starts (without it a scan covers only the current channels while two links are up), 8 legacy release-all |
| `mlo_steer_try_unverified` | `N` | Attempt transitions not yet proven in this association |
| `mlo_tx_primary_handle` | `1` | Address MLD unicast data to the primary active link WCID |
| `mlo_return_scan_max_age_ms` | `60000` | The way back to an old pair is judged only from a scan reading of its BSS no older than this; an older one asks the helper for a scan |
| `mlo_return_recheck_ms` | `60000` | While a link the AP offered before is absent from the association, look again after this long, further apart each time |

A link the AP offered in an earlier association is remembered by its BSSID. When the
current pair lacks one of them and its signal is clearly better, the driver takes the
same way as any pair change: it leaves cleanly, waits for the AP to drop the old
association, and the next association is decided again. The signal comes from the
supplicant's scan table, so a connected station needs `mt7927-mlo-skip-band.sh`
(installed by `make install`) to ask for a scan when the reading is old.

The `test_*` options are for driver development and are not meant to be set.

## Logging

The kernel log carries only steering events: a switch, a rollback, a veto, a
refusal. The detail of every evaluation (scores, per-link signal) goes to a
bounded journal of the last 128 entries and never reaches the kernel log:

    sudo cat /sys/kernel/debug/ieee80211/phy0/mt76/mlo_steer_log

Set `mlo_steer_verbose=Y` to also copy that detail to the kernel log while
debugging.

## Dispatch weights

`mlo_dispatch_weights` (debugfs) shows the split the driver computes for a
link set: `w = E / sum(E)` with `E = C * q`. `C` is what each link sends per
second of transmit airtime, measured by the driver, not the reported PHY rate;
`q` is 1, so the split follows capacity. It only affects traffic when the
load-aware placement is enabled.

## Known limits

* The firmware distributes an MLD's frames over the links itself. How much
  of the downlink the AP puts on each link is the AP's decision.
* Throughput depends on the access point's channel and signal at the time. On a good channel the 6 GHz link
  delivers about 800-980 Mbit/s up and 1180-1230 Mbit/s down, and the 5 GHz link about 850-880 up and
  1100 down. Under bulk load the sender's rate selection settles near EHT-MCS 4 in both directions; the
  cause is not known.
* The 2.4 GHz link carries a few percent of what a 5 or 6 GHz link carries, so pair `0x5` and `0x3`
  perform at the level of the faster link.
* The firmware does not offer station-mode EMLSR (`fw_no_emlsr`), so the EMLSR modes stay unavailable.
* An AP that still holds a previous MLD association for the station rejects a
  new one with status 30 until it times out; disconnect cleanly before
  reconnecting.

## The skip hint helper (wrapper 2.1)

After a steer the driver tells the supplicant, through a udev rule and `mt7927-mlo-skip-band.sh`, to stay off the high band the target does not use. The helper leaves at once and holds for the AP to drop the old MLD, scans, waits for the scan to be complete, then puts the skipped band's BSSIDs on the supplicant's ignore list and reconnects. It keeps those entries alive for the whole window, also once the station is associated, so the supplicant does not roam back onto the skipped band, and clears them at the end. A newer steer for the same interface takes over from an older helper instance. Reconnecting on a partial scan table makes the supplicant associate with only some of the AP's links, which is why the helper waits for a complete scan.

While a steer or a scan request is in progress the helper also keeps the links of any other AP MLD (`ap_mld_addr` differs from the one the station is associated with) on the ignore list, so the supplicant cannot roam there: the AP refuses such a roam while the station is joined, and the failed attempts make the supplicant ignore our own AP's links one by one until only the 2.4 GHz BSS is left. The supplicant counts every time an entry that is still listed is added again as one more failure (ignored for 10 s, then 60 s, 120 s, 600 s, 1800 s), so the helper adds an entry only when it is not listed and starts each renewal from an empty list; renewing a listed entry every few seconds had left our own AP's links banned for 30 minutes after the window. A BSS of another AP that is not in the table before a scan cannot be pinned in time, because the supplicant roams to it as soon as the results arrive; wrapper 4's scan request therefore scans only the channels of the links of the AP the station is on. `MLO_PIN_AP=0` turns the pinning off.

Environment overrides, mainly for tests: `MLO_SCAN_MIN_S` (least scan wait, default 6), `MLO_ASSOC_FLOOR_S` (least time the entries are kept after the reconnect, default 20), `MLO_RUN_DIR` (owner token directory, default `/run`).
