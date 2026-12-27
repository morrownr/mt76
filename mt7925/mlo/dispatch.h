/* SPDX-License-Identifier: ISC */
#ifndef __MT7927_MLO_DISPATCH_H
#define __MT7927_MLO_DISPATCH_H

struct seq_file;

/* debugfs mlo_dispatch_weights: measured capacity C, free-airtime share q,
 * effective capacity E and the resulting weight for every link
 */
int mt7927_mlo_dispatch_show(struct seq_file *s, void *unused);

#endif
