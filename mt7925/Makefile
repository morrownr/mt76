# SPDX-License-Identifier: BSD-3-Clause-Clear

obj-m += mt7925_common_git.o

ifneq ($(CONFIG_PCI),)
obj-m += mt7925e_git.o
endif

obj-m += mt7925u_git.o

mt7925_common_git-y := mac.o mcu.o regd.o main.o init.o debugfs.o p2p.o
# compat: the cfg80211 NAN API arrived in kernel 7.2
ifeq ($(shell [ $(VERSION) -gt 7 -o \( $(VERSION) -eq 7 -a $(PATCHLEVEL) -ge 2 \) ] && echo y),y)
mt7925_common_git-y += nan.o
endif
mt7925_common_git-y += mlo/mlo.o mlo/ttlm.o mlo/pairs.o mlo/steering.o
mt7925_common_git-y += mlo/association.o mlo/lifecycle.o mlo/completion.o
mt7925_common_git-y += mlo/radio.o mlo/datapath.o mlo/tx.o
mt7925_common_git-y += mlo/peer.o mlo/recovery.o mlo/severity.o mlo/pair_eval.o mlo/steer_log.o
mt7925_common_git-y += mlo/tx_context.o
mt7925_common_git-$(CONFIG_NL80211_TESTMODE) += testmode.o
mt7925e_git-y := pci.o pci_mac.o pci_mcu.o cached_cal.o
mt7925u_git-y := usb.o
