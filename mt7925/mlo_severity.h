/* SPDX-License-Identifier: BSD-3-Clause-Clear */
#ifndef __MT7925_MLO_SEVERITY_H
#define __MT7925_MLO_SEVERITY_H

#include "mlo_pair_transition.h"

/* Pure severity memory and last-good MLD record for the MT7927 steering policy.
 *
 * A link set that needed a firmware reset is marked SEVERE so Policy V2 keeps
 * to the remaining options instead of walking into the same failure again.
 * Severity is keyed by BAND class, never by link id: after a reset the AP may
 * hand back a different link set and numbering, so the mark has to describe
 * "2.4+5 GHz" or "single 6 GHz", not "bitmap 0x3". The last-good record keeps the
 * band map of the first genuine three-band 0x7 (a few dozen bytes) so the
 * previous connection can be classified in its own numbering after the reset.
 * No kernel headers: exercised by a userspace test.
 */

/* Graded avoidance: the first strike against a class is short, every repeat
 * doubles it, never beyond the former flat time. The strikes are forgotten after
 * a quiet hour, so one old failure does not lengthen a new one.
 */
#define MT7925_MLO_SEV_BASE_MS	45000ULL	/* first strike: one de-auth to full-reset cycle */
#define MT7925_MLO_SEV_TTL_MS	1800000ULL	/* longest avoidance */
#define MT7925_MLO_SEV_FORGET_MS 3600000ULL	/* quiet time that forgets the strikes */

enum mt7925_mlo_sev_class {
	MT7925_MLO_SEV_PAIR_24_5,
	MT7925_MLO_SEV_PAIR_24_6,
	MT7925_MLO_SEV_SINGLE_5,
	MT7925_MLO_SEV_SINGLE_6,
	MT7925_MLO_SEV_NUM,
};

/* Why a class was marked severe. Reasoning comes first: the memory only holds a
 * mark that has one, so a later decision can say what happened and why.
 */
enum mt7925_mlo_sev_why {
	MT7925_MLO_SEV_WHY_NONE,
	MT7925_MLO_SEV_WHY_ADD_FAILED,	/* the move to the other pair did not come up */
	MT7925_MLO_SEV_WHY_RX_DEAD,	/* transmit without receive: the radio state died */
	MT7925_MLO_SEV_WHY_ENV_SEVERE,	/* wrapper 1: the environment went past the severe mark */
	MT7925_MLO_SEV_WHY_IMPROVEMENT,	/* wrapper 1: the other pair is clearly better */
	MT7925_MLO_SEV_WHY_REGAIN,	/* wrapper 1: a reduced association (x5/x6) is left for a fuller one */
	MT7925_MLO_SEV_WHY_RETURN,	/* wrapper 4: the way back to an old pair the association lacks */
	MT7925_MLO_SEV_WHY_NUM,
};

static inline const char *mt7925_mlo_sev_why_name(int why)
{
	static const char * const names[MT7925_MLO_SEV_WHY_NUM] = {
		"none", "add_failed", "rx_dead", "environment_severe", "improvement", "regain", "return",
	};

	return (why >= 0 && why < MT7925_MLO_SEV_WHY_NUM) ? names[why] : "?";
}

struct mt7925_mlo_sev {
	unsigned long long base_ms;	/* first strike's avoidance; 0 = MT7925_MLO_SEV_BASE_MS */
	unsigned long long until_ms[MT7925_MLO_SEV_NUM];
	unsigned int why[MT7925_MLO_SEV_NUM];
	unsigned long long last_ms[MT7925_MLO_SEV_NUM];
	unsigned int marks[MT7925_MLO_SEV_NUM];
	unsigned int strikes[MT7925_MLO_SEV_NUM];
	int target;			/* wrapper 1's decision for the next landing: class + 1, 0 = none */
	unsigned long long target_ms;	/* when it was set */
};

#define MT7925_MLO_SEV_TARGET_MS	180000ULL	/* a decision belongs to the next association only */

struct mt7925_mlo_lastgood {
	int valid;
	unsigned int valid_links;
	int band_of_link[3];
	unsigned long long epoch;
};

/* Band class of a link set in the given numbering, or -1 when the set is not a
 * class: the 5+6 GHz bitmap, three links, a lone 2.4 GHz link, or any bit
 * beyond link 2.
 */
static inline int
mt7925_mlo_sev_class_of(unsigned int links, const int band_of_link[3])
{
	unsigned int bands = 0;
	int n = 0, l;

	if (!links || (links & ~7u))
		return -1;
	for (l = 0; l < 3; l++) {
		if (!(links & (1u << l)))
			continue;
		bands |= 1u << band_of_link[l];
		n++;
	}
	if (n == 2) {
		if (bands == ((1u << MT7925_MLO_BAND_2G) | (1u << MT7925_MLO_BAND_5G)))
			return MT7925_MLO_SEV_PAIR_24_5;
		if (bands == ((1u << MT7925_MLO_BAND_2G) | (1u << MT7925_MLO_BAND_6G)))
			return MT7925_MLO_SEV_PAIR_24_6;
		return -1;
	}
	if (n == 1) {
		if (bands == (1u << MT7925_MLO_BAND_5G))
			return MT7925_MLO_SEV_SINGLE_5;
		if (bands == (1u << MT7925_MLO_BAND_6G))
			return MT7925_MLO_SEV_SINGLE_6;
	}
	return -1;
}

/* Mark a class severe; returns how long it is avoided (0 for no class). */
static inline unsigned long long
mt7925_mlo_sev_mark(struct mt7925_mlo_sev *s, int cls, unsigned long long now_ms)
{
	unsigned long long ttl;

	if (cls < 0 || cls >= MT7925_MLO_SEV_NUM)
		return 0;
	if (s->strikes[cls] && now_ms - s->last_ms[cls] > MT7925_MLO_SEV_FORGET_MS)
		s->strikes[cls] = 0;
	if (s->strikes[cls] < 16)
		s->strikes[cls]++;
	ttl = s->strikes[cls] > 5 ? MT7925_MLO_SEV_TTL_MS :
	      (s->base_ms ? s->base_ms : MT7925_MLO_SEV_BASE_MS) << (s->strikes[cls] - 1);
	if (ttl > MT7925_MLO_SEV_TTL_MS)
		ttl = MT7925_MLO_SEV_TTL_MS;
	s->until_ms[cls] = now_ms + ttl;
	s->last_ms[cls] = now_ms;
	s->marks[cls]++;
	return ttl;
}

/* Mark with the reason. No reason, no mark: returns 0 and remembers nothing. */
static inline unsigned long long
mt7925_mlo_sev_mark_why(struct mt7925_mlo_sev *s, int cls, unsigned long long now_ms,
			unsigned int why)
{
	unsigned long long ttl;
	int other;

	if (why == MT7925_MLO_SEV_WHY_NONE || why >= MT7925_MLO_SEV_WHY_NUM ||
	    cls < 0 || cls >= MT7925_MLO_SEV_NUM)
		return 0;
	ttl = mt7925_mlo_sev_mark(s, cls, now_ms);
	s->why[cls] = why;
	/* One pair is avoided at a time. A mark that came after another frees the older one: if
	 * every class were avoided together, wrapper 2 would have no option left and the user
	 * would stay on the last link however the environment changed. The strikes stay, so a
	 * class that fails again is still avoided for longer; only the avoidance is dropped.
	 */
	for (other = 0; other < MT7925_MLO_SEV_NUM; other++)
		if (other != cls)
			s->until_ms[other] = 0;

	return ttl;
}

/* A transition that completed (the pair the second caller decided is the pair now
 * running) is not a repeat failure of anything: forget the strikes so the next
 * switch starts from the base time again. The running avoidance stays as
 * hysteresis against flip-flopping. Strikes keep escalating only when the decided
 * pair did not come up.
 */
static inline void
mt7925_mlo_sev_settle(struct mt7925_mlo_sev *s)
{
	int cls;

	for (cls = 0; cls < MT7925_MLO_SEV_NUM; cls++)
		s->strikes[cls] = 0;
}

static inline int
mt7925_mlo_sev_active(const struct mt7925_mlo_sev *s, int cls, unsigned long long now_ms)
{
	if (cls < 0 || cls >= MT7925_MLO_SEV_NUM)
		return 0;
	return now_ms < s->until_ms[cls];
}

/* A mark that came from a measurement (the environment went past the severe mark, the other
 * pair was clearly better, a reduced association was left, a way back was taken) holds only
 * as long as the measurement does. A mark that came from a failure (the move did not come up,
 * the radio state died) says nothing about signal and keeps its time.
 */
static inline int mt7925_mlo_sev_why_is_evidence(unsigned int why)
{
	return why == MT7925_MLO_SEV_WHY_ENV_SEVERE || why == MT7925_MLO_SEV_WHY_IMPROVEMENT ||
	       why == MT7925_MLO_SEV_WHY_REGAIN || why == MT7925_MLO_SEV_WHY_RETURN;
}

/* Does the mark still veto this class when wrapper 1 or 4 judge stay versus move, or when
 * steering carries out their decision? An evidence mark does not: the live estimates under the
 * improve margin and the substitute minimum decide, so a pair that is clearly better now (the
 * user walked up to the AP) is not held back by an old grudge. Wrapper 2's landing choice
 * after a reset still uses mt7925_mlo_sev_active().
 */
static inline int
mt7925_mlo_sev_vetoes(const struct mt7925_mlo_sev *s, int cls, unsigned long long now_ms)
{
	if (!mt7925_mlo_sev_active(s, cls, now_ms))
		return 0;
	return !mt7925_mlo_sev_why_is_evidence(s->why[cls]);
}

/* Wrapper 2.1: the supplicant, not the driver, picks the anchor, and after a
 * disconnect it starts from the band of the pair that was just left. While exactly
 * one of the two pairs is severe, the high band that only that pair uses is the
 * band to skip, so the next association anchors on the other pair. Returns a mask
 * of MT7925_MLO_BAND_* bits and the time left in *ttl_ms. Nothing is skipped when
 * no pair is severe, when both are (no pair is left to steer to), or when only a
 * single-link class is.
 */
static inline unsigned int
mt7925_mlo_sev_ignore_bands(const struct mt7925_mlo_sev *s, unsigned long long now_ms,
			    unsigned long long *ttl_ms)
{
	int a = mt7925_mlo_sev_active(s, MT7925_MLO_SEV_PAIR_24_5, now_ms);
	int b = mt7925_mlo_sev_active(s, MT7925_MLO_SEV_PAIR_24_6, now_ms);

	*ttl_ms = 0;
	/* Wrapper 1 named where to go: the supplicant must not anchor on a high band the
	 * target does not use, so that band is the one to skip (a single link included).
	 */
	if (s->target && now_ms - s->target_ms < MT7925_MLO_SEV_TARGET_MS) {
		int tc = s->target - 1;

		*ttl_ms = MT7925_MLO_SEV_TARGET_MS - (now_ms - s->target_ms);
		return (tc == MT7925_MLO_SEV_PAIR_24_5 || tc == MT7925_MLO_SEV_SINGLE_5) ?
		       1u << MT7925_MLO_BAND_6G : 1u << MT7925_MLO_BAND_5G;
	}
	if (a == b)
		return 0;
	if (a) {
		*ttl_ms = s->until_ms[MT7925_MLO_SEV_PAIR_24_5] - now_ms;
		return 1u << MT7925_MLO_BAND_5G;
	}
	*ttl_ms = s->until_ms[MT7925_MLO_SEV_PAIR_24_6] - now_ms;
	return 1u << MT7925_MLO_BAND_6G;
}

/* Keep the band map of the first genuine three-band 0x7. A smaller or partial
 * association never replaces it. Returns 1 when the record was (re)captured.
 */
static inline int
mt7925_mlo_lastgood_capture(struct mt7925_mlo_lastgood *g, unsigned int valid_links,
			    const int band_of_link[3], unsigned int band_present,
			    unsigned long long epoch)
{
	int l;

	if (valid_links != 0x7 || band_present != 0x7)
		return 0;
	g->valid = 1;
	g->valid_links = valid_links;
	for (l = 0; l < 3; l++)
		g->band_of_link[l] = band_of_link[l];
	g->epoch = epoch;
	return 1;
}

static inline int
mt7925_mlo_lastgood_class_of(const struct mt7925_mlo_lastgood *g, unsigned int links)
{
	if (!g->valid)
		return -1;
	return mt7925_mlo_sev_class_of(links, g->band_of_link);
}

/* Link mask of a class in the given numbering, limited to usable links; 0 when a
 * band the class needs has no usable link.
 */
static inline unsigned int
mt7925_mlo_sev_class_links(int cls, const int band_of_link[3], unsigned int usable)
{
	static const int need[MT7925_MLO_SEV_NUM][2] = {
		[MT7925_MLO_SEV_PAIR_24_5] = { MT7925_MLO_BAND_2G, MT7925_MLO_BAND_5G },
		[MT7925_MLO_SEV_PAIR_24_6] = { MT7925_MLO_BAND_2G, MT7925_MLO_BAND_6G },
		[MT7925_MLO_SEV_SINGLE_5] = { MT7925_MLO_BAND_5G, -1 },
		[MT7925_MLO_SEV_SINGLE_6] = { MT7925_MLO_BAND_6G, -1 },
	};
	unsigned int mask = 0;
	int i, l;

	if (cls < 0 || cls >= MT7925_MLO_SEV_NUM)
		return 0;
	for (i = 0; i < 2 && need[cls][i] >= 0; i++) {
		for (l = 0; l < 3; l++)
			if ((usable & (1u << l)) && band_of_link[l] == need[cls][i])
				break;
		if (l == 3)
			return 0;
		mask |= 1u << l;
	}
	return mask;
}

/* Wrapper 1 decided where to go (a pair or a single link, as a class). Wrapper 2 lands there
 * after the reset unless the class cannot be used or was marked for a failure.
 */
static inline void
mt7925_mlo_sev_set_target(struct mt7925_mlo_sev *s, int cls, unsigned long long now_ms)
{
	if (cls < 0 || cls >= MT7925_MLO_SEV_NUM) {
		s->target = 0;
		return;
	}
	s->target = cls + 1;
	s->target_ms = now_ms;
}

static inline void mt7925_mlo_sev_clear_target(struct mt7925_mlo_sev *s)
{
	s->target = 0;
}

/* The second caller (after the reset) decides what to run. The first caller marked
 * the PREVIOUS connection severe, so the choice is the first class that is not
 * severe and whose bands are usable: pair 2.4+5, pair 2.4+6, then a single
 * high-band link (non-EMLSR), 5 GHz first, unless wrapper 1 named the class it wants (the
 * target), which comes first. Returns 0 when nothing is severe
 * (no override of the automatic choice) or when no option is left. The 5+6 GHz
 * bitmap is never a class, so it is never chosen.
 */
static inline unsigned int
mt7925_mlo_sev_decide(const struct mt7925_mlo_sev *s, const int band_of_link[3],
		      unsigned int usable, unsigned long long now_ms)
{
	int cls, any = 0;

	/* Wrapper 1's decision comes first: wrapper 2 grabs the pair or the single link wrapper 1
	 * chose, so a single link (x5/x6) is a landing like any pair.
	 */
	if (s->target && now_ms - s->target_ms < MT7925_MLO_SEV_TARGET_MS &&
	    !mt7925_mlo_sev_vetoes(s, s->target - 1, now_ms)) {
		unsigned int tm = mt7925_mlo_sev_class_links(s->target - 1, band_of_link, usable);

		if (tm)
			return tm;
	}
	for (cls = 0; cls < MT7925_MLO_SEV_NUM; cls++)
		if (mt7925_mlo_sev_active(s, cls, now_ms))
			any = 1;
	if (!any)
		return 0;
	for (cls = 0; cls < MT7925_MLO_SEV_NUM; cls++) {
		unsigned int m;

		if (mt7925_mlo_sev_active(s, cls, now_ms))
			continue;
		m = mt7925_mlo_sev_class_links(cls, band_of_link, usable);
		if (m)
			return m;
	}
	return 0;
}

/* A link set is named by its links: 0x3, 0x5, 0x7 for sets that hold the 2.4 GHz anchor and a
 * high link; x5 and x6 for a single high link inside the MLO connection; the 2.4 GHz anchor
 * alone is no set but a failure state. Link ids 0/1/2 are the 2.4/5/6 GHz links. */
static inline const char *mt7925_mlo_links_name(unsigned int mask, char *buf)
{
	static const char hex[] = "0123456789abcdef";
	int i, n = 0;

	if (mask == 2)
		return "x5";
	if (mask == 4)
		return "x6";
	if (mask == 1)
		return "anchor-only";
	if (!mask)
		return "none";
	buf[n++] = '0';
	buf[n++] = 'x';
	for (i = 3; i >= 0; i--)
		if (n > 2 || ((mask >> (i * 4)) & 0xf) || !i)
			buf[n++] = hex[(mask >> (i * 4)) & 0xf];
	buf[n] = 0;
	return buf;
}
#define MT7925_MLO_LINKS(m) mt7925_mlo_links_name((unsigned int)(m), (char[8]){ 0 })

#endif
