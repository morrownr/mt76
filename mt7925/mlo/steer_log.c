// SPDX-License-Identifier: ISC
/* Steering journal. Every steering message goes into a fixed ring that keeps
 * the newest entries (debugfs mlo_steer_log). Only events reach the kernel
 * log: a switch, a rollback, a veto, a refusal. The per-evaluation detail,
 * which repeats while a signal moves, stays in the ring unless
 * mlo_steer_verbose is set, so steering cannot flood dmesg.
 */
#include <linux/ktime.h>
#include <linux/moduleparam.h>
#include <linux/seq_file.h>
#include <linux/spinlock.h>
#include <linux/string.h>
#include <linux/math64.h>
#include "../mt7925.h"
#include "../mlo_steer_ring.h"
#include "steer_log.h"

#define MT7927_STEER_LOG_ENTRIES	128
#define MT7927_STEER_LOG_LEN		144

static bool mt7925_mlo_steer_verbose;
module_param_named(mlo_steer_verbose, mt7925_mlo_steer_verbose, bool, 0644);
MODULE_PARM_DESC(mlo_steer_verbose,
		 "also write the per-evaluation MT7927 steering detail to the kernel log (default off; it is always in debugfs mlo_steer_log)");

static DEFINE_SPINLOCK(mt7927_steer_log_lock);
static struct mt7925_mlo_steer_ring mt7927_steer_ring;
static struct {
	u64 ms;
	char text[MT7927_STEER_LOG_LEN];
} mt7927_steer_entries[MT7927_STEER_LOG_ENTRIES];

void mt7927_mlo_steer_log(struct mt792x_dev *dev, int level, const char *fmt, ...)
{
	char buf[MT7927_STEER_LOG_LEN];
	unsigned long flags;
	unsigned int slot;
	va_list args;
	size_t len;

	va_start(args, fmt);
	vsnprintf(buf, sizeof(buf), fmt, args);
	va_end(args);

	len = strlen(buf);
	while (len && buf[len - 1] == '\n')
		buf[--len] = '\0';
	if (!len)
		return;

	spin_lock_irqsave(&mt7927_steer_log_lock, flags);
	slot = mt7925_mlo_steer_ring_slot(&mt7927_steer_ring, MT7927_STEER_LOG_ENTRIES);
	mt7927_steer_entries[slot].ms = div_u64(ktime_get_boottime_ns(), NSEC_PER_MSEC);
	strscpy(mt7927_steer_entries[slot].text, buf, MT7927_STEER_LOG_LEN);
	mt7925_mlo_steer_ring_advance(&mt7927_steer_ring);
	spin_unlock_irqrestore(&mt7927_steer_log_lock, flags);

	if (level == 0 && !READ_ONCE(mt7925_mlo_steer_verbose))
		return;
	if (level == 2)
		dev_warn(dev->mt76.dev, "%s\n", buf);
	else
		dev_info(dev->mt76.dev, "%s\n", buf);
}

int mt7927_mlo_steer_log_show(struct seq_file *s, void *unused)
{
	unsigned int i, n;
	unsigned long flags;

	spin_lock_irqsave(&mt7927_steer_log_lock, flags);
	n = mt7925_mlo_steer_ring_count(&mt7927_steer_ring, MT7927_STEER_LOG_ENTRIES);
	seq_printf(s, "# steering journal: %u of %llu entries held, newest last\n",
		   n, mt7927_steer_ring.total);
	for (i = 0; i < n; i++) {
		unsigned int slot = mt7925_mlo_steer_ring_nth(&mt7927_steer_ring,
							      MT7927_STEER_LOG_ENTRIES, i);

		seq_printf(s, "[%llu.%03llu] %s\n",
			   div_u64(mt7927_steer_entries[slot].ms, 1000),
			   mt7927_steer_entries[slot].ms % 1000,
			   mt7927_steer_entries[slot].text);
	}
	spin_unlock_irqrestore(&mt7927_steer_log_lock, flags);

	return 0;
}
