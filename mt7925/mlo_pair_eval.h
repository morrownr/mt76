/* SPDX-License-Identifier: ISC */
#ifndef __MT7925_MLO_PAIR_EVAL_H
#define __MT7925_MLO_PAIR_EVAL_H

/* Wrapper 1: the reasoning. Why would the link have to move?
 *
 * Run once the association is authorized and again when the environment changes,
 * never on a timer. A pair stays as long as the environment has not gone past the
 * severe mark (a weak signal, or a class the memory already holds as severe) and no
 * clearly better pair has turned up. Either of the two is a reason to move. It
 * compares the current pair with the substitute pair (the other 2.4 GHz + high band
 * pair) on three things:
 *
 *   quality      the signal of the pair's high link
 *   speed        what the link can carry. Everything is read from the device and
 *                the link itself: its channel width, the number of streams the
 *                radio has, and the signal through the standard per-MCS receiver
 *                sensitivity table (the thresholds rise 3 dB for every doubling
 *                of the width). A measured capacity replaces the estimate only
 *                when the caller asks for it, which it does only when both pairs
 *                have one, so measured and estimated values are never mixed. A
 *                pair is as fast as its fastest link: the links are not aggregated.
 *   reliability  1000 permille minus a share per strike in the severity memory,
 *                0 while the pair is severe
 *
 * score = speed * reliability. A switch needs the substitute to be reliable, to have
 * data and to be strong enough; past the severe mark it then needs to beat the
 * current pair by the severe margin, otherwise by the improvement margin, so a small
 * gain never costs the outage of a reassociation. Every threshold lives in
 * struct mt7925_mlo_eval_cfg; the defaults below are only the starting values of
 * the module parameters.
 *
 * Pure and free of kernel headers so test_mlo_pair_eval.c exercises the
 * production functions.
 */

struct mt7925_mlo_eval_cfg {
	int severe_dbm;			/* at or below this the environment is past the severe mark */
	int min_signal_dbm;		/* a substitute weaker than this is never taken */
	/* per band of the pair's high link; 0 = use the shared value above */
	int severe_dbm_5, severe_dbm_6;		/* 0x3 / 0x5 past the severe mark */
	int single_min_dbm_5, single_min_dbm_6;	/* x5 / x6: weakest single link fallen back to */
	unsigned int severe_margin_permille;	/* past the mark: substitute must score this much */
	unsigned int improve_margin_permille;	/* otherwise it must score this much */
	unsigned int regain_base_ms;	/* first wait before leaving a reduced association */
	unsigned int regain_max_shift;	/* the wait doubles per attempt, up to this many doublings */
	unsigned int anchor_only_wait_ms;	/* first wait before leaving the 2.4 GHz anchor alone: a failure, not a fallback */
};

static inline struct mt7925_mlo_eval_cfg mt7925_mlo_eval_cfg_default(void)
{
	struct mt7925_mlo_eval_cfg c = {
		.severe_dbm = -75,
		.min_signal_dbm = -72,
		.severe_margin_permille = 1100,
		.improve_margin_permille = 1300,
		.regain_base_ms = 120000,
		.regain_max_shift = 4,
		.anchor_only_wait_ms = 15000,
	};

	return c;
}

struct mt7925_mlo_link_eval {
	int valid;
	int signal_dbm;
	unsigned int width_mhz;
	unsigned int nss;		/* spatial streams the radio has; 0 counts as 1 */
	unsigned int measured_mbps;	/* 0 when the link has no capacity sample */
	int band;			/* 5 or 6 for a high link, 0 unknown */
};

struct mt7925_mlo_pair_eval {
	int valid;
	int signal_dbm;
	unsigned int speed_mbps;
	unsigned int reliability_permille;
	unsigned long long score;
	int band;			/* band of the high link: 5, 6, 0 unknown */
};

enum mt7925_mlo_eval_reason {
	MT7925_MLO_EVAL_WITHIN_LIMITS,	/* not past the severe mark, no clear improvement */
	MT7925_MLO_EVAL_CURRENT_BEST,	/* past the severe mark, but nothing better */
	MT7925_MLO_EVAL_PAST_SEVERE,	/* switch: past the severe mark, the substitute is better */
	MT7925_MLO_EVAL_IMPROVEMENT,	/* switch: the substitute is clearly better */
	MT7925_MLO_EVAL_SUBSTITUTE_UNRELIABLE,
	MT7925_MLO_EVAL_SUBSTITUTE_NO_DATA,
	MT7925_MLO_EVAL_SUBSTITUTE_WEAK,
	MT7925_MLO_EVAL_REDUCED,	/* the association has fewer links than the AP offered */
};

/* 802.11be (EHT) data rate of one spatial stream on a 20 MHz channel in Mbit/s times 10,
 * 0.8 us guard interval, and the receiver sensitivity in dBm that goes with each MCS on
 * 20 MHz (the same table the 802.11ax/be specification gives for the minimum sensitivity).
 */
static const unsigned short mt7925_mlo_eval_rate20_x10[14] = {
	86, 172, 258, 344, 516, 688, 774, 860, 1032, 1147, 1290, 1434, 1721, 1912,
};
static const short mt7925_mlo_eval_min_dbm20[14] = {
	-82, -79, -77, -74, -70, -66, -65, -64, -59, -57, -54, -52, -49, -47,
};

/* dB the sensitivity rises with the channel width: 3 dB per doubling from 20 MHz */
static inline int mt7925_mlo_eval_width_db(unsigned int width_mhz)
{
	int db = 0;

	while (width_mhz > 20 && db < 30) {
		width_mhz /= 2;
		db += 3;
	}

	return db;
}

static inline unsigned int
mt7925_mlo_eval_link_speed(const struct mt7925_mlo_link_eval *l, int use_measured)
{
	unsigned int nss = l->nss ? l->nss : 1;
	unsigned int width = l->width_mhz ? l->width_mhz : 20;
	int need = mt7925_mlo_eval_width_db(width);
	int k;

	if (!l->valid)
		return 0;
	if (use_measured && l->measured_mbps)
		return l->measured_mbps;
	for (k = 13; k >= 0; k--)
		if (l->signal_dbm >= mt7925_mlo_eval_min_dbm20[k] + need)
			return (unsigned int)(mt7925_mlo_eval_rate20_x10[k] * width * nss / 200);

	return 0;
}

/* reliability in permille: 0 while severe, 150 off per strike, never below 200 */
static inline unsigned int mt7925_mlo_eval_reliability(int severe, unsigned int strikes)
{
	unsigned int cut;

	if (severe)
		return 0;
	cut = strikes * 150;

	return cut > 800 ? 200 : 1000 - cut;
}

/* A pair is the 2.4 GHz link plus one high-band link. The high link names the
 * pair: it sets the signal and, being the faster, the speed; a pair whose high
 * link is absent does not exist.
 */
static inline void
mt7925_mlo_pair_eval(struct mt7925_mlo_pair_eval *p, const struct mt7925_mlo_link_eval *low,
		     const struct mt7925_mlo_link_eval *high, unsigned int reliability_permille,
		     int use_measured)
{
	unsigned int sl = mt7925_mlo_eval_link_speed(low, use_measured);
	unsigned int sh = mt7925_mlo_eval_link_speed(high, use_measured);

	p->valid = high->valid;
	p->band = high->band;
	p->signal_dbm = high->signal_dbm;
	p->speed_mbps = sl > sh ? sl : sh;
	p->reliability_permille = reliability_permille;
	p->score = (unsigned long long)p->speed_mbps * reliability_permille / 1000;
}

static inline int mt7925_mlo_eval_pair_is_valid(const struct mt7925_mlo_pair_eval *p)
{
	return p->valid;
}

/* The pair is past the severe mark when its signal is at or below the mark or the
 * memory already holds it as severe. No data about it is no proof of a problem.
 */
static inline int
mt7925_mlo_eval_past_severe(const struct mt7925_mlo_pair_eval *p, const struct mt7925_mlo_eval_cfg *cfg)
{
	int mark = cfg->severe_dbm;

	if (!p->valid)
		return 0;

	if (p->band == 5 && cfg->severe_dbm_5)
		mark = cfg->severe_dbm_5;
	else if (p->band == 6 && cfg->severe_dbm_6)
		mark = cfg->severe_dbm_6;

	return !p->reliability_permille || p->signal_dbm <= mark;
}

/* 1 = switch to the substitute, 0 = stay; *why says which rule decided */
static inline int
mt7925_mlo_eval_decide(const struct mt7925_mlo_pair_eval *cur, const struct mt7925_mlo_pair_eval *sub,
		       const struct mt7925_mlo_eval_cfg *cfg, enum mt7925_mlo_eval_reason *why)
{
	int severe = mt7925_mlo_eval_past_severe(cur, cfg);
	unsigned long long margin = severe ? cfg->severe_margin_permille : cfg->improve_margin_permille;

	if (!sub->valid || !sub->speed_mbps) {
		*why = MT7925_MLO_EVAL_SUBSTITUTE_NO_DATA;
		return 0;
	}
	if (!sub->reliability_permille) {
		*why = MT7925_MLO_EVAL_SUBSTITUTE_UNRELIABLE;
		return 0;
	}
	if (sub->signal_dbm < cfg->min_signal_dbm) {
		*why = MT7925_MLO_EVAL_SUBSTITUTE_WEAK;
		return 0;
	}
	if (sub->score * 1000ULL > cur->score * margin) {
		*why = severe ? MT7925_MLO_EVAL_PAST_SEVERE : MT7925_MLO_EVAL_IMPROVEMENT;
		return 1;
	}
	*why = severe ? MT7925_MLO_EVAL_CURRENT_BEST : MT7925_MLO_EVAL_WITHIN_LIMITS;

	return 0;
}

/* x5 / x6: the single-link, non-EMLSR fallback inside the MLD. When the current
 * pair is past the severe mark and no other pair can take over, the high link of
 * the current pair carries the MLD alone, provided that link is fit to: strong
 * enough, and its own class (single 5 GHz or single 6 GHz) not severe. 1 = shrink
 * to the high link.
 */
static inline int
mt7925_mlo_eval_single_fallback(const struct mt7925_mlo_pair_eval *cur, const struct mt7925_mlo_pair_eval *sub,
				unsigned int single_reliability_permille, const struct mt7925_mlo_eval_cfg *cfg)
{
	enum mt7925_mlo_eval_reason why;
	int min_dbm = cfg->min_signal_dbm;

	if (cur->band == 5 && cfg->single_min_dbm_5)
		min_dbm = cfg->single_min_dbm_5;
	else if (cur->band == 6 && cfg->single_min_dbm_6)
		min_dbm = cfg->single_min_dbm_6;

	if (!mt7925_mlo_eval_past_severe(cur, cfg) || !cur->valid ||
	    cur->signal_dbm < min_dbm || !single_reliability_permille)
		return 0;

	return !mt7925_mlo_eval_decide(cur, sub, cfg, &why);
}

/* Regain: leaving a reduced association.
 *
 * The (x) states are MLO associations: the pairs 0x3 and 0x5, and the single-link,
 * non-EMLSR x5 and x6. A pair is a legitimate place to stay, since it is what steering
 * chose. A single high link (x5/x6), or the 2.4 GHz link alone (not an (x) state at
 * all), is a reduced association: when the AP offered more links before, the way out is
 * a clean reassociation, tried again later each time it does not bring them back (the
 * wait doubles, up to a cap), so an AP that never gives them back is not hammered. A
 * healthy single high link is left alone: the pair would not be faster, so the outage of a
 * reassociation buys nothing. Only the 2.4 GHz link alone, or a high link past the severe
 * mark, is worth leaving.
 *
 * known_links is how many links the AP offered when the association was last complete;
 * now_links how many this one has; since_ms how long the association has been in this
 * reduced state (or since the last attempt).
 */
static inline unsigned long long
mt7925_mlo_eval_regain_wait_ms(unsigned int tries, const struct mt7925_mlo_eval_cfg *cfg)
{
	unsigned int shift = tries < cfg->regain_max_shift ? tries : cfg->regain_max_shift;

	return (unsigned long long)cfg->regain_base_ms << shift;
}

/* The 2.4 GHz link is the anchor, never a landing or a fallback: an association that has only
 * it is a failure (the AP rejected the others) and is left after a short wait, long enough for
 * links that are still being added. The x5 / x6 single high links are the fallbacks; they wait
 * the long time.
 */
static inline unsigned long long
mt7925_mlo_eval_regain_wait_for(int anchor_only, unsigned int tries, const struct mt7925_mlo_eval_cfg *cfg)
{
	unsigned int shift = tries < cfg->regain_max_shift ? tries : cfg->regain_max_shift;
	unsigned long long base = anchor_only && cfg->anchor_only_wait_ms ?
				  cfg->anchor_only_wait_ms : cfg->regain_base_ms;

	return base << shift;
}

static inline int
mt7925_mlo_eval_regain(int has_low, int has_high, int high_link_weak, unsigned int known_links,
		       unsigned int now_links, unsigned int tries, unsigned long long since_ms,
		       const struct mt7925_mlo_eval_cfg *cfg)
{
	if (!has_low && !has_high)
		return 0;
	if (has_low && has_high)
		return 0;
	/* worth an outage only when it pays: the 2.4 GHz link alone always, a single high link only when weak */
	if (has_high && !high_link_weak)
		return 0;
	if (known_links <= now_links)
		return 0;

	return since_ms >= mt7925_mlo_eval_regain_wait_for(has_low, tries, cfg);
}

/* Wrapper 4, the way back: a connection the station left (or never got) is a remembered link
 * of the same AP that the current association does not have. Wrapper 1 judges it; this only
 * picks which one is worth judging.
 *
 * Only from a complete pair: a reduced association is left by the regain rule, and a healthy
 * single high link is as fast as the pair, so a reassociation would only cost an outage. A
 * candidate is a high link (5 or 6 GHz) the association lacks, with a scan reading fresh
 * enough to trust. The strongest wins; a tie goes to the lower link id.
 */
struct mt7925_mlo_return_cand {
	int id;
	int high;		/* 5 or 6 GHz */
	int present;		/* the current association has it */
	int fresh;		/* the scan reading is recent enough */
	int signal_dbm;
};

static inline int
mt7925_mlo_return_pick(const struct mt7925_mlo_return_cand *c, unsigned int n, int cur_complete)
{
	int best = -1;
	unsigned int i;

	if (!cur_complete)
		return -1;
	for (i = 0; i < n; i++) {
		if (!c[i].high || c[i].present || !c[i].fresh)
			continue;
		if (best < 0 || c[i].signal_dbm > c[best].signal_dbm ||
		    (c[i].signal_dbm == c[best].signal_dbm && c[i].id < c[best].id))
			best = i;
	}
	return best < 0 ? -1 : c[best].id;
}

#endif /* __MT7925_MLO_PAIR_EVAL_H */
