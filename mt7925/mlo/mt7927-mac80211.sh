#!/bin/sh
action=${1:-check}
kver=${2:-$(uname -r)}
given_src=${3:-}
here=$(cd "$(dirname "$0")" && pwd) || exit 1
patch_file="${here}/../../kernel-patches/mac80211-link-addr-keep.patch"
marker=ieee80211_mgd_link_addr
kbuild="/lib/modules/${kver}/build"
override_dir="/lib/modules/${kver}/updates/mt7927-mac80211"
work=""

say() {
	printf '    mac80211 patch: %s\n' "$*"
}

cleanup() {
	[ -n "${work}" ] && rm -rf "${work}"
}

module_path() {
	modinfo -k "${kver}" -n mac80211 2>/dev/null
}

has_marker() {
	case $1 in
		*.xz)  xz -dc "$1" ;;
		*.zst) zstd -dc "$1" ;;
		*.gz)  gzip -dc "$1" ;;
		*)     cat "$1" ;;
	esac 2>/dev/null | grep -aq "${marker}"
}

check() {
	mod=$(module_path)
	case ${mod} in
		"" | "(builtin)") return 2 ;;
	esac
	if has_marker "${mod}"; then
		return 0
	fi
	return 1
}

find_source() {
	if [ -n "${given_src}" ]; then
		[ -f "${given_src}/net/mac80211/mlme.c" ] || return 1
		printf '%s\n' "${given_src}"
		return 0
	fi
	for d in "$(readlink -f "${kbuild}")" "$(readlink -f "/lib/modules/${kver}/source")"; do
		if [ -f "${d}/net/mac80211/mlme.c" ] && [ -f "${d}/net/mac80211/Makefile" ]; then
			printf '%s\n' "${d}"
			return 0
		fi
	done
	return 1
}

source_url() {
	nums=$(printf '%s' "${kver}" | sed -E 's/^([0-9]+)\.([0-9]+)(\.([0-9]+))?.*/\1 \2 \4/')
	set -- ${nums}
	maj=$1
	min=$2
	pat=${3:-0}
	rc=$(printf '%s' "${kver}" | sed -nE 's/^[0-9]+\.[0-9]+(\.[0-9]+)?-(rc[0-9]+).*/\2/p')
	if [ -n "${rc}" ]; then
		printf 'https://git.kernel.org/torvalds/t/linux-%s.%s-%s.tar.gz\n' "${maj}" "${min}" "${rc}"
	elif [ "${pat}" = 0 ]; then
		printf 'https://cdn.kernel.org/pub/linux/kernel/v%s.x/linux-%s.%s.tar.xz\n' "${maj}" "${maj}" "${min}"
	else
		printf 'https://cdn.kernel.org/pub/linux/kernel/v%s.x/linux-%s.%s.%s.tar.xz\n' "${maj}" "${maj}" "${min}" "${pat}"
	fi
}

download_source() {
	url=$(source_url)
	say "no kernel source on this system, downloading ${url}" >&2
	mkdir -p "${work}/dl" || return 1
	curl -fsSL --retry 2 -o "${work}/dl/linux.tar" "${url}" || return 1
	tar -xf "${work}/dl/linux.tar" -C "${work}/dl" --strip-components=1 --wildcards '*/net/mac80211/*' || return 1
	rm -f "${work}/dl/linux.tar"
	[ -f "${work}/dl/net/mac80211/mlme.c" ] || return 1
	printf '%s\n' "${work}/dl"
}

needs_signature() {
	if command -v mokutil >/dev/null 2>&1 && mokutil --sb-state 2>/dev/null | grep -qi enabled; then
		return 0
	fi
	grep -qs '^CONFIG_MODULE_SIG_FORCE=y' "${kbuild}/.config"
}

signing_pair() {
	if [ -n "${MOK_KEY:-}" ] && [ -f "${MOK_KEY}" ] && [ -n "${MOK_CERT:-}" ] && [ -f "${MOK_CERT}" ]; then
		printf '%s\n%s\n' "${MOK_KEY}" "${MOK_CERT}"
		return 0
	fi
	pair=$(
		mok_signing_key=/var/lib/dkms/mok.key
		mok_certificate=/var/lib/dkms/mok.pub
		[ -f /etc/dkms/framework.conf ] && . /etc/dkms/framework.conf
		printf '%s\n%s\n' "${mok_signing_key}" "${mok_certificate}"
	)
	key=$(printf '%s\n' "${pair}" | sed -n 1p)
	cert=$(printf '%s\n' "${pair}" | sed -n 2p)
	if [ -f "${key}" ] && [ -f "${cert}" ]; then
		printf '%s\n%s\n' "${key}" "${cert}"
		return 0
	fi
	return 1
}

exports_match() {
	awk -F'\t' '
		NR == FNR { if ($3 ~ /net\/mac80211\/mac80211$/) { want[$2] = $1; nwant++ } next }
		{ nhave++; if (!($2 in want) || want[$2] != $1) bad++ }
		END { exit (bad > 0 || nhave != nwant || nhave == 0) }
	' "${kbuild}/Module.symvers" "$1"
}

build_module() {
	src=$1
	mkdir -p "${work}/tree/net/mac80211" || return 1
	(cd "${src}/net/mac80211" && tar -cf - --exclude='*.o' --exclude='*.ko' --exclude='*.mod' \
		--exclude='*.mod.c' --exclude='.*.cmd' --exclude='.*.d' --exclude='*.o.d' \
		--exclude='modules.order' --exclude='Module.symvers' .) | tar -xf - -C "${work}/tree/net/mac80211" || return 1
	if ! grep -q kept_link_addr "${work}/tree/net/mac80211/ieee80211_i.h"; then
		if ! patch -p1 -s --dry-run -d "${work}/tree" < "${patch_file}" >"${work}/patch.log" 2>&1; then
			say "the patch does not apply to the mac80211 source of kernel ${kver}"
			return 3
		fi
		patch -p1 -s -d "${work}/tree" < "${patch_file}" >"${work}/patch.log" 2>&1 || return 3
	fi
	llvm=""
	if grep -qs '^CONFIG_CC_IS_CLANG=y' "${kbuild}/.config"; then
		llvm="LLVM=1"
	fi
	say "building mac80211 for kernel ${kver}"
	if ! make -j"$(nproc)" -C "${kbuild}" M="${work}/tree/net/mac80211" ${llvm} modules >"${work}/build.log" 2>&1; then
		tail -n 15 "${work}/build.log" | sed 's/^/      /'
		return 4
	fi
	ko="${work}/tree/net/mac80211/mac80211.ko"
	[ -f "${ko}" ] || return 4
	case $(modinfo -F vermagic "${ko}" 2>/dev/null) in
		"${kver} "*) ;;
		*) say "the built module does not match kernel ${kver}"; return 4 ;;
	esac
	if ! exports_match "${work}/tree/net/mac80211/Module.symvers"; then
		say "the built module exports differ from the kernel's mac80211, not installing it"
		return 4
	fi
	if command -v strip >/dev/null 2>&1; then
		strip --strip-debug "${ko}" || return 4
	fi
	return 0
}

install_patch() {
	check
	state=$?
	case ${state} in
		0) say "present in kernel ${kver}"; return 0 ;;
		2)
			if [ "$(module_path)" = "(builtin)" ]; then
				say "mac80211 is built into kernel ${kver}; apply kernel-patches/mac80211-link-addr-keep.patch to its source and rebuild the kernel"
			else
				say "no mac80211 module found for kernel ${kver}"
			fi
			return 1
			;;
	esac
	say "missing in kernel ${kver}; steering needs it"
	[ -f "${patch_file}" ] || { say "${patch_file} not found"; return 1; }
	for t in patch make curl tar depmod modinfo; do
		command -v "${t}" >/dev/null 2>&1 || { say "${t} is needed to build it and was not found"; return 1; }
	done
	[ -f "${kbuild}/Module.symvers" ] || { say "kernel headers for ${kver} are not installed"; return 1; }
	work=$(mktemp -d "${TMPDIR:-/var/tmp}/mt7927-mac80211.XXXXXX") || return 1
	trap cleanup EXIT INT TERM
	src=$(find_source) || src=$(download_source) || {
		say "could not get the mac80211 source of kernel ${kver}; pass a kernel source tree as the third argument of ${0}"
		return 1
	}
	say "source: ${src}"
	build_module "${src}"
	built=$?
	case ${built} in
		0) ;;
		1) say "could not prepare the mac80211 source"; return 1 ;;
		*) return 1 ;;
	esac
	if needs_signature; then
		pair=$(signing_pair) || {
			say "Secure Boot is on and no signing key was found; an unsigned mac80211 would stop the Wi-Fi from loading, so it was not installed"
			return 1
		}
		sign_tool=${SIGN_FILE:-${kbuild}/scripts/sign-file}
		[ -x "${sign_tool}" ] || { say "${sign_tool} not found, not installing an unsigned module"; return 1; }
		"${sign_tool}" "${SIGN_HASH:-sha256}" "$(printf '%s\n' "${pair}" | sed -n 1p)" \
			"$(printf '%s\n' "${pair}" | sed -n 2p)" "${work}/tree/net/mac80211/mac80211.ko" || return 1
		say "signed with $(printf '%s\n' "${pair}" | sed -n 2p)"
	fi
	install -dm 755 "${override_dir}" || return 1
	install -m 644 "${work}/tree/net/mac80211/mac80211.ko" "${override_dir}/mac80211.ko" || return 1
	depmod -a "${kver}" || return 1
	case $(module_path) in
		"${override_dir}"/*) ;;
		*) say "installed, but kernel ${kver} still resolves mac80211 elsewhere"; return 1 ;;
	esac
	say "installed for kernel ${kver}; it loads at the next boot"
	return 0
}

remove_patch() {
	if [ -d "${override_dir}" ]; then
		rm -rf "${override_dir}"
		rmdir --ignore-fail-on-non-empty "/lib/modules/${kver}/updates" 2>/dev/null
		depmod -a "${kver}"
		say "override removed for kernel ${kver}"
	else
		say "no override installed for kernel ${kver}"
	fi
}

case ${action} in
	check)
		check
		state=$?
		case ${state} in
			0) say "present in kernel ${kver}" ;;
			1) say "missing in kernel ${kver}" ;;
			*) say "cannot tell for kernel ${kver} (built in, or no module)" ;;
		esac
		exit ${state}
		;;
	install) install_patch; exit $? ;;
	remove) remove_patch; exit 0 ;;
	*) echo "usage: $0 check|install|remove [kernel-release] [kernel-source-dir]"; exit 2 ;;
esac
