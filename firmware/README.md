2026-05-21

Mediatek Wireless Firmware Files

The purpose of this document is to show which mt76 firmware files are
included in this repo and what the filenames are for each of the mt76
chips.

The following links provide information to help understand the order
of this document and where the files can be obtained:

[Mediatek Official Linux Website that outlines supported chips](https://wireless.docs.kernel.org/en/latest/en/users/drivers/mediatek.html)

[Mediatek Official Linux firmware repository](https://git.kernel.org/pub/scm/linux/kernel/git/firmware/linux-firmware.git/tree/mediatek)

Information regarding the mt76 [MARKET-FOOTPRINT](https://github.com/morrownr/mt76/blob/main/info/MARKET-FOOTPRINT.md)

Note: The log at the above Mediatek Official Linux firmware repository
link can used to monitor newly uploaded files.

-----

MT7610U 802.11a/b/g/n/ac 1T1R 2.4/5GHz USB Chip  (4.19+)

Status: firmware included

Available in Linux firmware repository since: 2018-08-14

Binary firmware for MT7610U wireless devices

```
File: lib/firmware/mediatek/mt7610u.bin
```

-----

MT7612/MT7602/MT7662 802.11a/b/g/n/ac 2T2R 2.4/5GHz PCIe/USB Chip (4.19+)

Status: firmware included

Available in Linux firmware repository since: 2018-07-30

Binary firmware for MT76x2u wireless devices

```
File: lib/firmware/mediatek/mt7662u.bin
File: lib/firmware/mediatek/mt7662u_rom_patch.bin
```

-----

MT7630E 802.11a/b/g/n 1T1R 2.4/5GHz PCIe Chip

Status: firmware not included

-----

MT7610E 802.11a/b/g/n/ac 1T1R 2.4/5GHz PCIe Chip (4.19+)

Status: firmware included

Available in Linux firmware repository since: 2018-10-18

Binary firmware for MT7610E wireless devices 

```
File: lib/firmware/mediatek/mt7610e.bin
```

-----

MT7603E 802.11b/g/n 2T2R 2.4GHz PCIe chip and
MT7628 802.11b/g/n 2T2R 2.4GHz SoC Device (4.7+)

Status: firmware not included

-----

MT7615 802.11a/b/g/n/ac 4T4R 2.4/5GHz PCIe Chip (5.2+)

Status: firmware included

Available in Linux firmware repository since: 2019-04-02

Binary firmware for MT7615E wireless devices

```
File: lib/firmware/mediatek/mt7615_cr4.bin
File: lib/firmware/mediatek/mt7615_n9.bin
File: lib/firmware/mediatek/mt7615_rom_patch.bin
```

-----

MT7622 802.11b/g/n 4T4R 2.4GHz SoC Device (5.7+)

Status: firmware not included

-----

MT7663 802.11a/b/g/n/ac 2T2R 2.4/5GHz PCIe/USB/SDIO Chip (5.8+)

Status: firmware included

Available in Linux firmware repository since: 2020-04-13

Binary firmware for MT7663 wireless devices 

```
File: lib/firmware/mediatek/mt7663_n9_v3.bin	
File: lib/firmware/mediatek/mt7663pr2h.bin
File: lib/firmware/mediatek/mt7663_n9_rebb.bin
File: lib/firmware/mediatek/mt7663pr2h_rebb.bin
```

-----

MT7915/MT7916 802.11a/b/g/n/ac/ax 4T4R 2.4/5GHz PCIe Chip (5.9+)

Status: firmware not included

-----

MT7986/MT7981 802.11a/b/g/n/ac/ax 4T4R 2.4/5GHz SoC Device (5.18+)

Status: firmware not included

-----

MT7921 802.11a/b/g/n/ac/ax 2T2R 2.4/5/6GHz PCIe/USB/SDIO Chip

Note: The MT7902, MT7920, MT7921 and MT7922 chips are all supported 
by the mt7921u/e/s drivers but have their own firmware files.

MT7902

Status: firmware included

Available in Linux firmware repository since: 2026-02-21

Binary firmware for MT7902 wireless devices

```
File: lib/firmware/mediatek/WIFI_MT7902_patch_mcu_1_1_hdr.bin
File: lib/firmware/mediatek/WIFI_RAM_CODE_MT7902_1.bin
```

```
BT File: lib/firmware/mediatek/BT_RAM_CODE_MT7902_1_1_hdr.bin
```

MT7920

Status: firmware included

Available in Linux firmware repository since: 2024-10-01

Binary firmware for MT7920 wireless devices

```
File: lib/firmware/mediatek/WIFI_MT7961_patch_mcu_1a_2_hdr.bin
File: lib/firmware/mediatek/WIFI_RAM_CODE_MT7961_1a.bin
```

```
BT File: lib/firmware/mediatek/BT_RAM_CODE_MT7961_1a_2_hdr.bin
```

MT7921

Status: firmware included

Available in Linux firmware repository since: 2021-02-08

Binary firmware for MT7921 wireless devices

```
WIFI File: lib/firmware/mediatek/WIFI_MT7961_patch_mcu_1_1_hdr.bin
WIFI File: lib/firmware/mediatek/WIFI_RAM_CODE_MT7961_1.bin
```

```
BT File: lib/firmware/mediatek/BT_RAM_CODE_MT7961_1_2_hdr.bin
```

MT7922
 
Status: firmware included
 
Available in Linux firmware repository since: 2021-08-12

Binary firmware for MT7922 wireless devices

```
WIFI File: lib/firmware/mediatek/WIFI_MT7922_patch_mcu_1_1_hdr.bin
WIFI File: lib/firmware/mediatek/WIFI_RAM_CODE_MT7922_1.bin
```

```
BT File: lib/firmware/mediatek/BT_RAM_CODE_MT7922_1_1_hdr.bin
```

-----

MT7996 802.11a/b/g/n/ac/ax/be 4T4R 2.4/5G/6GHz PCIe Chip (6.2+)

Status: firmware not included

-----

MT7925 802.11a/b/g/n/ac/ax/be 2T2R 2.4/5G/6GHz PCIe/USB Chip (6.7+)

Status: firmware included

Available in Linux firmware repository since: 2024-01-02

Binary firmware for MT7925 wireless devices

```
WIFI File: lib/firmware/mediatek/mt7925/WIFI_MT7925_PATCH_MCU_1_1_hdr.bin
WIFI File: lib/firmware/mediatek/mt7925/WIFI_RAM_CODE_MT7925_1_1.bin
```

```
BT File: lib/firmware/mediatek/mt7925/BT_RAM_CODE_MT7925_1_1_hdr.bin
```

-----

MT7992 802.11a/b/g/n/ac/ax/be 4T4R 2.4/5T5R 5G PCIe Chip (6.8+)

Status: firmware not included

-----

MT7927 802.11a/b/g/n/ac/ax/be 2T2R 2.4/5G/6GHz PCIe Chip (7.2+)

Status: firmware included

Available in Linux firmware repository since: 2026-05-19

Binary firmware for MT7927 wireless devices

```
WIFI File: lib/firmware/mediatek/mt7927/WIFI_MT6639_PATCH_MCU_2_1_hdr.bin
WIFI File: lib/firmware/mediatek/mt7927/WIFI_RAM_CODE_MT6639_2_1.bin
```

```
BT File: lib/firmware/mediatek/mt7927/BT_RAM_CODE_MT6639_2_1_hdr.bin
```

-----

MT7928 802.11a/b/g/n/ac/ax/be PCIe Chip (7.3+)

Status: firmware included

Available in Linux firmware repository since: 2026-12-07

Binary firmware for MT7928 wireless devices

```
WIFI File: lib/firmware/mediatek/mt7928/CBMCU_CODE_MT7935_1_1.bin
WIFI File: lib/firmware/mediatek/mt7928/WIFI_MT7935_PATCH_MCU_1_1_hdr.bin
WIFI File: lib/firmware/mediatek/mt7928/WIFI_MT7935_PHY_RAM_CODE_1_1.bin
WIFI File: lib/firmware/mediatek/mt7928/WIFI_RAM_CODE_MT7935_1_1.bin
```

```
BT File: lib/firmware/mediatek/mt7928/BT_RAM_CODE_MT7935_1_1_hdr.bin
```

-----
