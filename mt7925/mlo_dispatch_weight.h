/* SPDX-License-Identifier: ISC */
#ifndef __MT7925_MLO_DISPATCH_WEIGHT_H
#define __MT7925_MLO_DISPATCH_WEIGHT_H

/* Measured link capacity for the dispatch weights
 *
 *     w_i = E_i / sum_j E_j,    E_i = C_i * q_i
 *
 * C_i is what link i actually sends per second of transmit air it uses: the
 * bytes transmitted divided by the transmit airtime they took. The reported PHY
 * rate is not used, since a link reporting 5 Gbit/s delivered about 1 Gbit/s.
 * q_i is an efficiency factor in [0,1]; until one is measured it is 1, so the
 * split is proportional to capacity. The weights then follow from
 * mt7925_mlo_normalize_weights().
 *
 * Pure and free of kernel headers so test_mlo_dispatch_weight.c exercises the
 * production functions.
 */
#if !defined(__KERNEL__) && !defined(div64_u64)
#define div64_u64(a, b) ((a) / (b))
#endif

/* a window with less airtime than this says nothing about capacity */
#define MT7925_MLO_CAP_MIN_AIR_US	20000ULL

/* Mbit/s delivered per busy second. 0 when the sample is too small to trust. */
static inline unsigned int
mt7925_mlo_capacity_mbps(unsigned long long bytes, unsigned long long airtime_us)
{
	if (airtime_us < MT7925_MLO_CAP_MIN_AIR_US || !bytes)
		return 0;

	/* bits per microsecond is Mbit/s */
	return (unsigned int)div64_u64(bytes * 8ULL, airtime_us);
}

/* A capacity sample is evidence about the link as it was when it was taken: it counts
 * only while it is younger than @fresh_ms. An old sample (an idle link, or one left
 * from an earlier association) reads as no sample at all.
 */
static inline unsigned int
mt7925_mlo_capacity_if_fresh(unsigned int cap_mbps, unsigned long long age_ms,
			     unsigned long long fresh_ms)
{
	return age_ms <= fresh_ms ? cap_mbps : 0;
}

/* q_i in permille. The first model is capacity-proportional, q_i = 1; a
 * measured efficiency factor replaces this constant later.
 */
#define MT7925_MLO_Q_UNITY	1000U

static inline unsigned int
mt7925_mlo_effective_capacity(unsigned int cap_mbps, unsigned int q_permille)
{
	return (unsigned int)(((unsigned long long)cap_mbps * q_permille) / 1000U);
}

/* smoothed capacity, alpha = 1/4; an empty sample keeps the old value */
static inline unsigned int
mt7925_mlo_capacity_ema(unsigned int old, unsigned int sample)
{
	if (!sample)
		return old;
	if (!old)
		return sample;

	return (old * 3 + sample) / 4;
}

/* Wrapper 3: the weighted primary.
 *
 * An MLD's unicast data goes out on one link's handle at a time, because the AP
 * checks the packet number across the links and a second handle that lags behind
 * is dropped. The association can stay on the 2.4 GHz link, and the equation
 * decides which link of the pair that handle is: the link with the largest E_i
 * among those that may carry data (active, valid, stable). With E_i = C_i * q_i
 * and q_i = 1 that is the 5 or 6 GHz link next to a 2.4 GHz anchor, about 2:14 by
 * width. A tie keeps the anchor, so equal links never flip.
 *
 * e[] holds E_i per link id (0 for a link that is absent). Returns the link id, or
 * -1 when no eligible link has a weight; the caller then keeps the legacy choice.
 */
static inline int
mt7925_mlo_weighted_primary(unsigned int deflink_id, unsigned long eligible,
			    const unsigned int e[3])
{
	int best = -1;
	unsigned int l;

	for (l = 0; l < 3; l++) {
		if (!(eligible & (1UL << l)) || !e[l])
			continue;
		if (best < 0 || e[l] > e[best] ||
		    (e[l] == e[best] && l == deflink_id))
			best = (int)l;
	}

	return best;
}

#endif /* __MT7925_MLO_DISPATCH_WEIGHT_H */
