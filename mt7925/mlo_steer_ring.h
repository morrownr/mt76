/* SPDX-License-Identifier: ISC */
#ifndef __MT7925_MLO_STEER_RING_H
#define __MT7925_MLO_STEER_RING_H

/* Slot arithmetic of the steering journal: a fixed ring that keeps the newest
 * entries and drops the oldest, so a flapping signal can never grow memory or
 * flood the kernel log.
 *
 * Pure and free of kernel headers so test_mlo_steer_ring.c exercises the
 * production functions.
 */
struct mt7925_mlo_steer_ring {
	unsigned long long total;	/* entries ever written */
};

/* slot the next entry is written to */
static inline unsigned int
mt7925_mlo_steer_ring_slot(const struct mt7925_mlo_steer_ring *r, unsigned int n)
{
	return (unsigned int)(r->total % n);
}

static inline void
mt7925_mlo_steer_ring_advance(struct mt7925_mlo_steer_ring *r)
{
	r->total++;
}

/* entries currently held */
static inline unsigned int
mt7925_mlo_steer_ring_count(const struct mt7925_mlo_steer_ring *r, unsigned int n)
{
	return r->total < n ? (unsigned int)r->total : n;
}

/* slot of the i-th oldest entry still held, i < count */
static inline unsigned int
mt7925_mlo_steer_ring_nth(const struct mt7925_mlo_steer_ring *r, unsigned int n,
			  unsigned int i)
{
	unsigned int first = r->total > n ? (unsigned int)(r->total % n) : 0;

	return (first + i) % n;
}

#endif /* __MT7925_MLO_STEER_RING_H */
