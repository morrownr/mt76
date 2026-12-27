/* SPDX-License-Identifier: ISC */
#ifndef __MT7927_MLO_STEER_LOG_H
#define __MT7927_MLO_STEER_LOG_H

#include <linux/compiler.h>

struct mt792x_dev;
struct seq_file;

/* level 0: journal only (dmesg too when mlo_steer_verbose is set)
 * level 1: journal and kernel log, info
 * level 2: journal and kernel log, warning
 */
__printf(3, 4)
void mt7927_mlo_steer_log(struct mt792x_dev *dev, int level, const char *fmt, ...);
int mt7927_mlo_steer_log_show(struct seq_file *s, void *unused);

#define mt7927_steer_trace(dev, fmt, ...) \
	mt7927_mlo_steer_log(dev, 0, fmt, ##__VA_ARGS__)
#define mt7927_steer_info(dev, fmt, ...) \
	mt7927_mlo_steer_log(dev, 1, fmt, ##__VA_ARGS__)
#define mt7927_steer_warn(dev, fmt, ...) \
	mt7927_mlo_steer_log(dev, 2, fmt, ##__VA_ARGS__)

#endif
