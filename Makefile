# SPDX-License-Identifier: BSD-3-Clause-Clear
#
# Out-of-tree Makefile for the mt76 MediaTek WiFi driver family
#
# All modules are built with a _git suffix so they coexist alongside
# the in-kernel mt76 drivers. The blacklist in mt76_git.conf controls
# which version loads at runtime.
#
# Based on: https://github.com/openwrt/mt76
# Adapted for standalone out-of-tree building by the morrownr community.
#
# Usage:
#   make                       Build all modules for the running kernel
#   make KVER=6.12.0-generic   Build for a specific kernel version
#   make clean                 Clean build artifacts
#   sudo make install          Install modules and run depmod
#   sudo make sign-install     Sign the modules for Secure Boot, then install
#   sudo make install_fw       Install firmware files
#   make check_deps            Check what MT7927 multi-link operation needs besides the driver
#   make check_kernel          Stop with an error if an MT7927 is present and the kernel is too old for it
#   sudo make uninstall        Remove installed modules

ifneq ($(KERNELRELEASE),)

# ============================================================
# Kbuild section -- processed inside the kernel build system
# ============================================================

# Bake the git commit into every module for traceability (visible via modinfo)
GIT_COMMIT := $(shell git --git-dir=$(src)/.git rev-parse --short HEAD 2>/dev/null || echo "unknown")
ccflags-y += -Werror -DCONFIG_MT76_LEDS -DCONFIG_MT76_DEBUGFS \
	-DGIT_COMMIT=\"$(GIT_COMMIT)\"

# --- Core ---
obj-m += mt76_git.o

mt76_git-y := \
	mmio.o util.o trace.o dma.o mac80211.o debugfs.o eeprom.o \
	tx.o agg-rx.o mcu.o wed.o scan.o channel.o

mt76_git-$(CONFIG_MT76_NPU) += npu.o
mt76_git-$(CONFIG_PCI) += pci.o
mt76_git-$(CONFIG_NL80211_TESTMODE) += testmode.o

# --- USB transport ---
obj-m += mt76_usb_git.o
mt76_usb_git-y := usb.o usb_trace.o

# --- SDIO transport ---
ifneq ($(CONFIG_MMC),)
obj-m += mt76_sdio_git.o
mt76_sdio_git-y := sdio.o sdio_txrx.o
endif

# --- Legacy shared library (mt76x0 / mt76x2) ---
obj-m += mt76x02_lib_git.o
mt76x02_lib_git-y := \
	mt76x02_util.o mt76x02_mac.o mt76x02_mcu.o \
	mt76x02_eeprom.o mt76x02_phy.o mt76x02_mmio.o \
	mt76x02_txrx.o mt76x02_trace.o mt76x02_debugfs.o \
	mt76x02_dfs.o mt76x02_beacon.o

obj-m += mt76x02_usb_git.o
mt76x02_usb_git-y := mt76x02_usb_mcu.o mt76x02_usb_core.o

# --- CONNAC shared library ---
obj-m += mt76_connac_lib_git.o
mt76_connac_lib_git-y := mt76_connac_mcu.o mt76_connac_mac.o mt76_connac3_mac.o

# --- MT792x shared library ---
obj-m += mt792x_lib_git.o
mt792x_lib_git-y := \
	mt792x_core.o mt792x_mac.o mt792x_trace.o \
	mt792x_debugfs.o mt792x_dma.o \
	mt792x_regd_own.o regdb_mt7927.o
mt792x_lib_git-$(CONFIG_ACPI) += mt792x_acpi_sar.o

obj-m += mt792x_usb_git.o
mt792x_usb_git-y := mt792x_usb.o

# --- Trace include paths ---
CFLAGS_trace.o := -I$(src)
CFLAGS_usb_trace.o := -I$(src)
CFLAGS_mt76x02_trace.o := -I$(src)
CFLAGS_mt792x_trace.o := -I$(src)

# --- Chipset families (subdirectories) ---
# MT7603 (WiFi 4), MT7915/MT7916 (WiFi 6 PCIe/SoC), and MT7996 (WiFi 7 PCIe)
# are not built by default. No firmware is shipped for these chips in this
# repo (see info/MARKET-FOOTPRINT.md and firmware/README.md), so users of
# this out-of-tree driver do not need them compiled. The source trees are
# retained so anyone with matching hardware can reactivate by uncommenting
# the matching line below.
#obj-m += mt7603/
obj-m += mt7615/
#obj-m += mt7915/
obj-m += mt7921/
obj-m += mt7925/
#obj-m += mt7996/
obj-m += mt76x0/
obj-m += mt76x2/

else

# ============================================================
# User section -- targets for building from the command line
# ============================================================

KVER ?= $(shell uname -r)
KDIR ?= /lib/modules/$(KVER)/build

# A kernel built with clang records that in its config, and kbuild then
# emits clang-only flags for every module built against it, whichever
# compiler is doing the building. So a clang kernel needs a clang module
# build. Detect it here so make, install-driver.sh and dkms all get it
# without the user having to know. Override with LLVM= on the command line.
ifeq ($(shell grep -qs '^CONFIG_CC_IS_CLANG=y' $(KDIR)/.config && echo y),y)
LLVM ?= 1
export LLVM
endif
MODDIR ?= /lib/modules/$(KVER)/extra/mt76
FWDIR := /lib/firmware/mediatek
NPROC ?= $(shell nproc --ignore=1)

# Secure Boot. The kernel then loads only modules signed by a key it trusts,
# and the distro's own key is not available, so sign-install signs with a
# Machine Owner Key: created here on first use, enrolled through the MOK
# manager on the next boot, reused after that. Ubuntu already keeps one for
# dkms, and that key is used when present so nothing new has to be enrolled.
MOK_DIR   ?= $(if $(and $(wildcard /var/lib/shim-signed/mok/MOK.priv),$(wildcard /var/lib/shim-signed/mok/MOK.der)),/var/lib/shim-signed/mok,.)
MOK_KEY   ?= $(MOK_DIR)/MOK.priv
MOK_CERT  ?= $(MOK_DIR)/MOK.der
SIGN_FILE ?= $(KDIR)/scripts/sign-file
SIGN_HASH ?= sha256

.PHONY: modules clean install mlo_post_install install_mlo_helper install_mac80211 sign-install install_fw uninstall cleanup_target_system check_deps check_kernel

modules:
	$(MAKE) -j$(NPROC) -C $(KDIR) M=$$PWD modules

clean:
	$(MAKE) -C $(KDIR) M=$$PWD clean

# Remove conflicting in-kernel mt76 modules
#
# WARNING: This permanently deletes in-kernel modules. They will NOT be
# restored by a kernel update -- only a full kernel package reinstall will
# bring them back. In most cases the blacklist in mt76_git.conf is sufficient
# and this target is unnecessary. Only use this if the blacklist is not working.
cleanup_target_system:
	@printf '\n  WARNING: This will permanently delete in-kernel mt76 modules.\n'
	@printf '  The blacklist (mt76_git.conf) is the recommended approach.\n'
	@printf '  Only proceed if the blacklist is not working for you.\n\n'
	@printf '  Target kernel: %s\n\n' "$(KVER)"
	@printf '  Type YES to continue: ' && read ans && [ "$$ans" = "YES" ] || { echo "Aborted."; exit 1; }
	@echo "Removing conflicting in-kernel mt76 modules..."
	find /lib/modules/$(KVER)/kernel -name "mt76*.ko*" -exec rm -fv {} \;
	find /lib/modules/$(KVER)/kernel -name "mt7603*.ko*" -exec rm -fv {} \;
	find /lib/modules/$(KVER)/kernel -name "mt7615*.ko*" -exec rm -fv {} \;
	find /lib/modules/$(KVER)/kernel -name "mt7663*.ko*" -exec rm -fv {} \;
	find /lib/modules/$(KVER)/kernel -name "mt7915*.ko*" -exec rm -fv {} \;
	find /lib/modules/$(KVER)/kernel -name "mt7921*.ko*" -exec rm -fv {} \;
	find /lib/modules/$(KVER)/kernel -name "mt7925*.ko*" -exec rm -fv {} \;
	find /lib/modules/$(KVER)/kernel -name "mt7996*.ko*" -exec rm -fv {} \;
	find /lib/modules/$(KVER)/kernel -name "mt792x*.ko*" -exec rm -fv {} \;
	depmod -a $(KVER)

install:
	@$(MAKE) --no-print-directory check_kernel
	@echo "Installing mt76_git modules to $(MODDIR)..."
	@find . -name "*_git.ko" -exec strip -g {} \;
	@install -dvm 755 $(MODDIR)
	@find . -name "*_git.ko" -exec install -vm 644 {} $(MODDIR) \;
	@# Sign after the strip and before the compression, or the signature is lost
	@if [ -n "$(MODSIGN)" ]; then \
		echo "Signing modules with $(MOK_KEY)..."; \
		for m in $(MODDIR)/*.ko; do \
			$(SIGN_FILE) $(SIGN_HASH) $(MOK_KEY) $(MOK_CERT) $$m || exit 1; \
		done; \
	fi
	@# Match the distro's module compression scheme
	@if ls /lib/modules/$(KVER)/kernel/net/wireless/*.ko.zst >/dev/null 2>&1; then \
		echo "Compressing modules with zstd (matching distro scheme)..."; \
		zstd -fq --rm $(MODDIR)/*.ko 2>/dev/null || true; \
	elif ls /lib/modules/$(KVER)/kernel/net/wireless/*.ko.xz >/dev/null 2>&1; then \
		echo "Compressing modules with xz (matching distro scheme)..."; \
		xz --check=crc32 -f $(MODDIR)/*.ko 2>/dev/null || true; \
	elif ls /lib/modules/$(KVER)/kernel/net/wireless/*.ko.gz >/dev/null 2>&1; then \
		echo "Compressing modules with gzip (matching distro scheme)..."; \
		gzip -f $(MODDIR)/*.ko 2>/dev/null || true; \
	fi
	depmod -a $(KVER)
	@$(MAKE) --no-print-directory mlo_post_install

# The MT7927 multi-link steps of an install run only where an MT7927 is present, PCIe or USB,
# as install-driver.sh does; any other adapter this tree builds is left alone.
mlo_post_install:
	@if sh mt7925/mlo/mt7927-detect.sh $(KVER) >/dev/null 2>&1; then \
		$(MAKE) --no-print-directory install_mlo_helper; \
		$(MAKE) --no-print-directory install_mac80211 || true; \
		$(MAKE) --no-print-directory check_deps; \
	fi

install_mac80211:
	@MOK_KEY="$(MOK_KEY)" MOK_CERT="$(MOK_CERT)" SIGN_FILE="$(SIGN_FILE)" SIGN_HASH="$(SIGN_HASH)" \
		sh mt7925/mlo/mt7927-mac80211.sh install $(KVER)

# The severity hint: after the driver gives a pair up it asks the supplicant, through a udev rule
# and a small script, to skip that band for a while. Nothing depends on it: without it the
# driver still steers, the supplicant just picks the anchor on its own. Paths follow the host.
MLO_HELPER_DIR ?= /usr/local/sbin
UDEV_RULES_DIR ?= /etc/udev/rules.d
install_mlo_helper:
	@if command -v systemd-run >/dev/null 2>&1 && command -v wpa_cli >/dev/null 2>&1 && [ -d $(UDEV_RULES_DIR) ]; then \
		install -dvm 755 $(MLO_HELPER_DIR); \
		install -vm 755 mt7925/mlo/mt7927-mlo-skip-band.sh $(MLO_HELPER_DIR)/mt7927-mlo-skip-band.sh; \
		sed -e "s|/usr/local/sbin|$(MLO_HELPER_DIR)|g" -e "s|/usr/bin/systemd-run|$$(command -v systemd-run)|g" \
			mt7925/mlo/mt7927-mlo-skip-band.rules > $(UDEV_RULES_DIR)/90-mt7927-mlo-skip-band.rules; \
		echo "installed $(UDEV_RULES_DIR)/90-mt7927-mlo-skip-band.rules"; \
		udevadm control --reload 2>/dev/null || true; \
	else \
		echo "severity hint helper not installed (needs systemd-run, wpa_cli and $(UDEV_RULES_DIR)); steering works without it"; \
	fi

sign-install:
	@test -x $(SIGN_FILE) || { echo "$(SIGN_FILE) not found; install the kernel headers for $(KVER)"; exit 1; }
	@command -v openssl >/dev/null 2>&1 || { echo "openssl is needed to create the signing key"; exit 1; }
	@# Never overwrite half of an existing pair: that would break whatever else it signs
	@if [ -f $(MOK_KEY) ] && [ -f $(MOK_CERT) ]; then :; \
	elif [ -f $(MOK_KEY) ] || [ -f $(MOK_CERT) ]; then \
		echo "Found only one of $(MOK_KEY) and $(MOK_CERT). Move it aside, or pass MOK_KEY= and MOK_CERT= as a pair."; exit 1; \
	else \
		echo "Creating a Machine Owner Key: $(MOK_KEY) and $(MOK_CERT)..."; \
		openssl req -new -x509 -newkey rsa:2048 -nodes -days 36500 \
			-subj "/CN=mt76_git module signing key/" \
			-keyout $(MOK_KEY) -outform DER -out $(MOK_CERT) 2>/dev/null || exit 1; \
		chmod 600 $(MOK_KEY); \
	fi
	@$(MAKE) --no-print-directory MODSIGN=1 install
	@# mokutil --test-key exits 0 when the key is new, and otherwise says why not
	@if ! command -v mokutil >/dev/null 2>&1; then \
		echo "mokutil is not installed. The modules load once the key is enrolled:"; \
		echo "  sudo mokutil --import $(MOK_CERT)"; \
	else \
		msg=$$(mokutil --test-key $(MOK_CERT) 2>&1); rc=$$?; \
		if [ $$rc -eq 0 ] && [ ! -t 0 ]; then \
			echo "No terminal to take a password on, so the key is not queued. Run this, then reboot:"; \
			echo "  sudo mokutil --import $(MOK_CERT)"; \
		elif [ $$rc -eq 0 ]; then \
			echo "Enrolling the signing key. Choose a one-time password; the MOK manager asks for it on the next boot."; \
			mokutil --import $(MOK_CERT) || { \
				echo "mokutil could not queue the key. Run this, then reboot:"; \
				echo "  sudo mokutil --import $(MOK_CERT)"; }; \
			echo "On that boot pick Enroll MOK, Continue, Yes, and type the password. The driver loads after that."; \
		else case "$$msg" in \
			*"already enrolled"*|*"already in db"*) echo "Signing key already enrolled." ;; \
			*"already in the enrollment request"*) echo "Signing key already queued: the MOK manager asks for your password on the next boot." ;; \
			*) echo "$$msg"; echo "Enroll the key yourself, then reboot:"; echo "  sudo mokutil --import $(MOK_CERT)" ;; \
		esac; fi; \
	fi

# What MT7927 multi-link operation (MLO) needs besides this driver. The values
# are the ones the MLO path was proven on. Only the kernel stops an install, and
# only where an MT7927 is present (check_kernel below); the other misses are
# reported and never stop it: without them the adapter still works, single-link.
#   kernel      7.0 or newer for an MT7927. mac80211.c carries the 7.4 change to
#               the RX link interface.
#   supplicant  wpa_supplicant 2.11 or newer built with MLO; it was proven
#               with a hostap development build. 2.10 and older, which many
#               distros ship, associate single-link.
#   firmware    mediatek/mt7927 from linux-firmware, in /lib/firmware.
MLO_MIN_KERNEL ?= 7.0
MLO_MIN_WPA    ?= 2.11

# An MT7927, PCIe or USB, needs MLO_MIN_KERNEL or newer. Where one is present an install for an older
# kernel stops here, before anything is written; a host without an MT7927 is never affected.
# install-driver.sh calls this target too, so the rule lives in one place.
check_kernel:
	@if sh mt7925/mlo/mt7927-detect.sh $(KVER) >/dev/null 2>&1; then \
		kmaj=$$(echo "$(KVER)" | sed -E 's/^([0-9]+\.[0-9]+).*/\1/'); \
		if [ "$$(printf '%s\n%s\n' "$(MLO_MIN_KERNEL)" "$$kmaj" | sort -V | head -n1)" != "$(MLO_MIN_KERNEL)" ]; then \
			echo "An MT7927 is present and needs kernel $(MLO_MIN_KERNEL) or newer; the target kernel is $(KVER)."; \
			echo "Nothing was installed. Boot a newer kernel, or build for one with: make KVER=<version>"; \
			exit 1; \
		fi; \
	fi

check_deps:
	@echo "Checking MT7927 MLO dependencies..."
	@kmaj=$$(echo "$(KVER)" | sed -E 's/^([0-9]+\.[0-9]+).*/\1/'); \
	if [ "$$(printf '%s\n%s\n' "$(MLO_MIN_KERNEL)" "$$kmaj" | sort -V | head -n1)" = "$(MLO_MIN_KERNEL)" ]; then \
		echo "  kernel $(KVER): ok"; \
	else \
		echo "  kernel $(KVER): older than $(MLO_MIN_KERNEL), an MT7927 will not install on it"; \
	fi
	@wpa=$$(command -v wpa_supplicant 2>/dev/null); \
	if [ -z "$$wpa" ]; then \
		echo "  wpa_supplicant: not found, MLO needs $(MLO_MIN_WPA) or newer built with MLO"; \
	else \
		wver=$$($$wpa -v 2>/dev/null | sed -nE '1s/^wpa_supplicant v([0-9]+\.[0-9]+).*/\1/p'); \
		if [ -n "$$wver" ] && [ "$$(printf '%s\n%s\n' "$(MLO_MIN_WPA)" "$$wver" | sort -V | head -n1)" = "$(MLO_MIN_WPA)" ]; then \
			echo "  wpa_supplicant $$wver ($$wpa): ok"; \
		else \
			echo "  wpa_supplicant $${wver:-unknown} ($$wpa): connects single-link, MLO needs $(MLO_MIN_WPA) or newer built with MLO"; \
		fi; \
	fi
	@if [ -f $(FWDIR)/mt7927/WIFI_RAM_CODE_MT6639_2_1.bin ] || [ -f $(FWDIR)/mt7927/WIFI_RAM_CODE_MT6639_2_1.bin.zst ] || \
	   [ -f $(FWDIR)/mt7927/WIFI_RAM_CODE_MT6639_2_1.bin.xz ] || [ -f $(FWDIR)/mt7927/WIFI_RAM_CODE_MT6639_2_1.bin.gz ]; then \
		echo "  firmware $(FWDIR)/mt7927: ok"; \
	else \
		echo "  firmware $(FWDIR)/mt7927: missing, install linux-firmware"; \
	fi

install_fw:
	@echo "Installing firmware to $(FWDIR)..."
	@# Root-level firmware (mt76x0, mt76x2, mt792x family)
	@install -dvm 755 $(FWDIR)
	@for f in firmware/*.bin; do \
		[ -f "$$f" ] || continue; \
		install -vm 644 "$$f" $(FWDIR)/; \
	done
	@# Subdirectory firmware (mt7925/, mt7996/)
	@for subdir in firmware/*/; do \
		[ -d "$$subdir" ] || continue; \
		dirname=$$(basename "$$subdir"); \
		install -dvm 755 $(FWDIR)/$$dirname; \
		for f in $$subdir*.bin; do \
			[ -f "$$f" ] || continue; \
			install -vm 644 "$$f" $(FWDIR)/$$dirname/; \
		done; \
	done
	@# Match distro compression scheme
	@if ls /lib/modules/$$(uname -r)/kernel/net/wireless/*.ko.zst >/dev/null 2>&1; then \
		echo "Compressing firmware with zstd (matching distro scheme)..."; \
		find $(FWDIR) -name '*.bin' -exec zstd -fq --rm {} \; 2>/dev/null || true; \
	elif ls /lib/modules/$$(uname -r)/kernel/net/wireless/*.ko.xz >/dev/null 2>&1; then \
		echo "Compressing firmware with xz (matching distro scheme)..."; \
		find $(FWDIR) -name '*.bin' -exec xz -f -C crc32 {} \; 2>/dev/null || true; \
	elif ls /lib/modules/$$(uname -r)/kernel/net/wireless/*.ko.gz >/dev/null 2>&1; then \
		echo "Compressing firmware with gzip (matching distro scheme)..."; \
		find $(FWDIR) -name '*.bin' -exec gzip -f {} \; 2>/dev/null || true; \
	fi
	@echo "Firmware install complete."

uninstall:
	@echo "Removing mt76_git modules from $(MODDIR)..."
	@rm -rvf $(MODDIR)
	@rmdir -v --ignore-fail-on-non-empty /lib/modules/$(KVER)/extra 2>/dev/null || true
	@rm -fv $(MLO_HELPER_DIR)/mt7927-mlo-skip-band.sh $(UDEV_RULES_DIR)/90-mt7927-mlo-skip-band.rules
	@rm -rvf /lib/modules/$(KVER)/updates/mt7927-mac80211
	@rmdir --ignore-fail-on-non-empty /lib/modules/$(KVER)/updates 2>/dev/null || true
	depmod -a $(KVER)

endif
