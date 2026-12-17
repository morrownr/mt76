#!/bin/sh
src=$(cd "$(dirname "$0")/.." && pwd) || exit 1
kver=${1:-$(uname -r)}

chips=$(sed -n '/PCI_DEVICE/{N;s/.*PCI_DEVICE([^,]*, *0x\([0-9a-fA-F]\{4\}\)).*MT7927_FIRMWARE_WM.*/\1/p;}' "${src}/pci.c" | tr 'A-F' 'a-f')
[ -n "${chips}" ] || exit 1

vid=""
for k in "${kver}" "$(uname -r)"; do
	vid=$(sed -n 's/^#define[[:space:]]*PCI_VENDOR_ID_MEDIATEK[[:space:]]*0x\([0-9a-fA-F]*\).*/\1/p' \
		"/lib/modules/${k}/source/include/linux/pci_ids.h" \
		"/lib/modules/${k}/build/include/linux/pci_ids.h" 2>/dev/null | head -n1)
	[ -n "${vid}" ] && break
done

if [ -n "${vid}" ]; then
	for chip in ${chips}; do
		if lspci -n 2>/dev/null | grep -qiw "${vid}:${chip}"; then
			echo PCIe
			exit 0
		fi
	done
fi

for chip in ${chips}; do
	for id in $(sed -n "s/.*USB_DEVICE[A-Z_]*(0x\([0-9a-fA-F]\{4\}\), *0x\(${chip}\).*/\1:\2/p" "${src}/usb.c"); do
		if lsusb 2>/dev/null | grep -qiw "${id}"; then
			echo USB
			exit 0
		fi
	done
done

exit 1
