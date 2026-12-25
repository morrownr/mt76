// SPDX-License-Identifier: BSD-3-Clause-Clear
/* Wrapper 1: after the association, why would the link have to move?
 *
 * Event driven: it runs when the association is authorized and when the
 * firmware's signal monitor reports a change, never on a timer, and it acts only
 * when the policy in mlo_pair_eval.h says so. Nothing is assumed about the
 * hardware it runs on: the stream count comes from the radio's antenna mask, the
 * widths and signals from the links themselves, the band layout from the
 * association, and every limit is a module parameter. The last verdict is readable
 * in debugfs mlo_pair_state. The switch itself is wrapper 1.1: mark the current pair
 * severe with the reason, leave cleanly and reset (mlo/recovery.c), after which
 * wrapper 2 decides the pair at the new association.
 */
#include <net/cfg80211.h>
#include <linux/seq_file.h>
#include "../mt7925.h"
#include "../mlo_pair_eval.h"
#include "../mlo_dispatch_weight.h"
#include "../mlo_recovery_policy.h"
#include "pairs.h"
#include "steer_log.h"

static bool mt7925_mlo_pair_eval_switch = true;
module_param_named(mlo_pair_eval_switch, mt7925_mlo_pair_eval_switch, bool, 0644);
MODULE_PARM_DESC(mlo_pair_eval_switch,
		 "MT7927 MLO: act on wrapper 1's verdict (default Y); N only records it in debugfs and the log");

static int mt7925_mlo_eval_severe_dbm = -75;
module_param_named(mlo_eval_severe_dbm, mt7925_mlo_eval_severe_dbm, int, 0644);
MODULE_PARM_DESC(mlo_eval_severe_dbm, "MT7927 MLO: signal (dBm) at or below which the current pair is past the severe mark (default -75)");

static int mt7925_mlo_eval_severe_dbm_5 = -61;
module_param_named(mlo_eval_severe_dbm_5, mt7925_mlo_eval_severe_dbm_5, int, 0644);
MODULE_PARM_DESC(mlo_eval_severe_dbm_5, "MT7927 MLO: 0x3 (2.4+5 GHz) severe mark (dBm, 0 = shared mark; default -61)");

static int mt7925_mlo_eval_severe_dbm_6 = -57;
module_param_named(mlo_eval_severe_dbm_6, mt7925_mlo_eval_severe_dbm_6, int, 0644);
MODULE_PARM_DESC(mlo_eval_severe_dbm_6, "MT7927 MLO: 0x5 (2.4+6 GHz) severe mark (dBm, 0 = shared mark; default -57)");

static int mt7925_mlo_eval_single_min_dbm_5 = -59;
module_param_named(mlo_eval_single_min_dbm_5, mt7925_mlo_eval_single_min_dbm_5, int, 0644);
MODULE_PARM_DESC(mlo_eval_single_min_dbm_5, "MT7927 MLO: x5 mark, weakest single 5 GHz link fallen back to (dBm, 0 = shared; default -59)");

static int mt7925_mlo_eval_single_min_dbm_6 = -56;
module_param_named(mlo_eval_single_min_dbm_6, mt7925_mlo_eval_single_min_dbm_6, int, 0644);
MODULE_PARM_DESC(mlo_eval_single_min_dbm_6, "MT7927 MLO: x6 mark, weakest single 6 GHz link fallen back to (dBm, 0 = shared; default -56)");

static int mt7925_mlo_eval_rssi_table;
module_param_named(mlo_eval_rssi_table, mt7925_mlo_eval_rssi_table, int, 0644);
MODULE_PARM_DESC(mlo_eval_rssi_table, "MT7927 MLO: RSSI table wrapper 1 steers by: 1 = experimental, 0 = original (default)");

static int mt7925_mlo_eval_exp_severe_dbm_5 = -40;
module_param_named(mlo_eval_exp_severe_dbm_5, mt7925_mlo_eval_exp_severe_dbm_5, int, 0644);
MODULE_PARM_DESC(mlo_eval_exp_severe_dbm_5, "MT7927 MLO experimental table: 0x3 (2.4+5 GHz) severe mark (dBm; default -40, range -29 to -40)");

static int mt7925_mlo_eval_exp_severe_dbm_6 = -49;
module_param_named(mlo_eval_exp_severe_dbm_6, mt7925_mlo_eval_exp_severe_dbm_6, int, 0644);
MODULE_PARM_DESC(mlo_eval_exp_severe_dbm_6, "MT7927 MLO experimental table: 0x5 (2.4+6 GHz) severe mark (dBm; default -49, range -40 to -49)");

static int mt7925_mlo_eval_exp_single_min_dbm_5 = -35;
module_param_named(mlo_eval_exp_single_min_dbm_5, mt7925_mlo_eval_exp_single_min_dbm_5, int, 0644);
MODULE_PARM_DESC(mlo_eval_exp_single_min_dbm_5, "MT7927 MLO experimental table: x5 mark (dBm; default -35, range -29 to -35)");

static int mt7925_mlo_eval_exp_single_min_dbm_6 = -56;
module_param_named(mlo_eval_exp_single_min_dbm_6, mt7925_mlo_eval_exp_single_min_dbm_6, int, 0644);
MODULE_PARM_DESC(mlo_eval_exp_single_min_dbm_6, "MT7927 MLO experimental table: x6 mark (dBm; default -56, range -49 to -56)");

static int mt7925_mlo_eval_min_dbm = -72;
module_param_named(mlo_eval_min_dbm, mt7925_mlo_eval_min_dbm, int, 0644);
MODULE_PARM_DESC(mlo_eval_min_dbm, "MT7927 MLO: a substitute pair weaker than this (dBm) is never taken (default -72)");

static unsigned int mt7925_mlo_eval_severe_pct = 10;
module_param_named(mlo_eval_severe_pct, mt7925_mlo_eval_severe_pct, uint, 0644);
MODULE_PARM_DESC(mlo_eval_severe_pct, "MT7927 MLO: past the severe mark the substitute must score this many percent higher (default 10)");

static unsigned int mt7925_mlo_eval_improve_pct = 30;
module_param_named(mlo_eval_improve_pct, mt7925_mlo_eval_improve_pct, uint, 0644);
MODULE_PARM_DESC(mlo_eval_improve_pct, "MT7927 MLO: otherwise the substitute must score this many percent higher (default 30)");

static unsigned int mt7925_mlo_eval_anchor_only_wait_ms = 15000;
module_param_named(mlo_eval_anchor_only_wait_ms, mt7925_mlo_eval_anchor_only_wait_ms, uint, 0644);
MODULE_PARM_DESC(mlo_eval_anchor_only_wait_ms, "MT7927 MLO: wait (ms) before the first reassociation that leaves an association that has only the 2.4 GHz anchor (a failure, not a fallback); doubles per attempt (5000 to the regain base, default 15000)");
static unsigned int mt7925_mlo_eval_regain_base_ms = 120000;
module_param_named(mlo_eval_regain_base_ms, mt7925_mlo_eval_regain_base_ms, uint, 0644);
MODULE_PARM_DESC(mlo_eval_regain_base_ms, "MT7927 MLO: wait (ms) before the first reassociation that leaves a reduced association (x5/x6, or the 2.4 GHz link alone); doubles per attempt (default 120000)");

static unsigned int mt7925_mlo_return_scan_max_age_ms = 60000;
module_param_named(mlo_return_scan_max_age_ms, mt7925_mlo_return_scan_max_age_ms, uint, 0644);
MODULE_PARM_DESC(mlo_return_scan_max_age_ms, "MT7927 MLO: wrapper 4 judges a way back only from a scan reading of the remembered BSS no older than this (ms); an older one asks for a scan (default 60000)");

static unsigned int mt7925_mlo_return_recheck_ms = 60000;
module_param_named(mlo_return_recheck_ms, mt7925_mlo_return_recheck_ms, uint, 0644);
MODULE_PARM_DESC(mlo_return_recheck_ms, "MT7927 MLO: while a remembered link is absent from the association wrapper 4 looks again after this long (ms), doubling up to 16 times that (default 60000)");

static unsigned int mt7925_mlo_eval_interval_ms = 30000;
module_param_named(mlo_eval_interval_ms, mt7925_mlo_eval_interval_ms, uint, 0644);
MODULE_PARM_DESC(mlo_eval_interval_ms, "MT7927 MLO: least time between two evaluations (default 30000)");

static unsigned int mt7925_mlo_eval_cap_fresh_ms = 60000;
module_param_named(mlo_eval_cap_fresh_ms, mt7925_mlo_eval_cap_fresh_ms, uint, 0644);
MODULE_PARM_DESC(mlo_eval_cap_fresh_ms, "MT7927 MLO: a measured link capacity older than this (ms) counts as no sample (default 60000)");

static const char * const mt7925_mlo_eval_why[] = {
	[MT7925_MLO_EVAL_WITHIN_LIMITS] = "within_limits",
	[MT7925_MLO_EVAL_CURRENT_BEST] = "current_best",
	[MT7925_MLO_EVAL_PAST_SEVERE] = "past_severe",
	[MT7925_MLO_EVAL_IMPROVEMENT] = "improvement",
	[MT7925_MLO_EVAL_SUBSTITUTE_UNRELIABLE] = "substitute_unreliable",
	[MT7925_MLO_EVAL_SUBSTITUTE_NO_DATA] = "substitute_no_data",
	[MT7925_MLO_EVAL_SUBSTITUTE_WEAK] = "substitute_weak",
	[MT7925_MLO_EVAL_REDUCED] = "reduced_association",
};

static struct mt7925_mlo_eval_cfg mt7925_mlo_eval_cfg_get(void)
{
	struct mt7925_mlo_eval_cfg c = mt7925_mlo_eval_cfg_default();

	c.severe_dbm = READ_ONCE(mt7925_mlo_eval_severe_dbm);
	c.min_signal_dbm = READ_ONCE(mt7925_mlo_eval_min_dbm);
	c.severe_dbm_5 = READ_ONCE(mt7925_mlo_eval_severe_dbm_5);
	c.severe_dbm_6 = READ_ONCE(mt7925_mlo_eval_severe_dbm_6);
	c.single_min_dbm_5 = READ_ONCE(mt7925_mlo_eval_single_min_dbm_5);
	c.single_min_dbm_6 = READ_ONCE(mt7925_mlo_eval_single_min_dbm_6);
	if (READ_ONCE(mt7925_mlo_eval_rssi_table)) {
		c.severe_dbm_5 = READ_ONCE(mt7925_mlo_eval_exp_severe_dbm_5);
		c.severe_dbm_6 = READ_ONCE(mt7925_mlo_eval_exp_severe_dbm_6);
		c.single_min_dbm_5 = READ_ONCE(mt7925_mlo_eval_exp_single_min_dbm_5);
		c.single_min_dbm_6 = READ_ONCE(mt7925_mlo_eval_exp_single_min_dbm_6);
	}
	c.severe_margin_permille = 1000 + 10 * READ_ONCE(mt7925_mlo_eval_severe_pct);
	c.improve_margin_permille = 1000 + 10 * READ_ONCE(mt7925_mlo_eval_improve_pct);
	c.regain_base_ms = READ_ONCE(mt7925_mlo_eval_regain_base_ms);
	c.anchor_only_wait_ms = clamp(READ_ONCE(mt7925_mlo_eval_anchor_only_wait_ms), 5000u, c.regain_base_ms);

	return c;
}

static void mt7925_mlo_link_eval_get(struct ieee80211_vif *vif, int link_id,
				     struct mt7925_mlo_link_eval *e)
{
	struct mt792x_vif *mvif = (void *)vif->drv_priv;
	struct ieee80211_bss_conf *conf = mt792x_vif_to_bss_conf(vif, link_id);
	struct cfg80211_bss *bss;
	int live, passive;

	memset(e, 0, sizeof(*e));
	if (!conf || !conf->chanreq.oper.chan)
		return;
	if (conf->chanreq.oper.chan->band == NL80211_BAND_6GHZ)
		e->band = 6;
	else if (conf->chanreq.oper.chan->band == NL80211_BAND_5GHZ)
		e->band = 5;

	/* Order of trust: the signal of the link's own recent frames (below), then the link's
	 * beacon average kept by mac80211, then what the last scan saw for its BSS. The beacon
	 * average only follows an AP power change while beacons reach the host; the firmware
	 * filters them once the signal looks steady. It is zero when no beacon was heard on the
	 * link yet (e.g. a link that is not active).
	 */
	live = (vif->valid_links & BIT(link_id)) ? mt7925_mlo_link_live_rssi(vif, link_id) : 0;
	/* a link that carried frames lately reports the signal as it is now; the beacon average
	 * below is frozen by the firmware's beacon filter while the signal looks steady
	 */
	if ((vif->valid_links & BIT(link_id)) && mt7927_mlo_link_passive_rssi(vif, link_id, &passive))
		live = passive;
	bss = cfg80211_get_bss(mt76_hw(mvif->phy->dev)->wiphy, conf->chanreq.oper.chan,
			       conf->bssid, NULL, 0, IEEE80211_BSS_TYPE_ESS,
			       IEEE80211_PRIVACY_ANY);
	if (live >= 0 || live <= -128)
		live = 0;
	if (!bss && !live)
		return;
	e->signal_dbm = live ? live : bss->signal / 100;
	if (bss)
		cfg80211_put_bss(mt76_hw(mvif->phy->dev)->wiphy, bss);
	e->width_mhz = mt7925_mlo_chandef_width(&conf->chanreq.oper);
	e->nss = hweight8(mvif->phy->mt76->antenna_mask);
	{
		unsigned int age;
		unsigned int cap = mt7925_mlo_dbg_cap(link_id, &age);

		e->measured_mbps = mt7925_mlo_capacity_if_fresh(cap, age,
						READ_ONCE(mt7925_mlo_eval_cap_fresh_ms));
	}
	e->valid = 1;
}

static void mt7925_mlo_eval_record(struct mt7925_mlo_vif *priv, u16 cur_mask, u16 sub_mask,
				   const struct mt7925_mlo_eval_cfg *cfg,
				   const struct mt7925_mlo_pair_eval *cur,
				   const struct mt7925_mlo_pair_eval *sub, bool measured,
				   unsigned int nss, enum mt7925_mlo_eval_reason why, int verdict)
{
	unsigned long flags;

	spin_lock_irqsave(&priv->pair_lock, flags);
	priv->eval.valid = true;
	priv->eval.when = jiffies;
	priv->eval.cur_mask = cur_mask;
	priv->eval.sub_mask = sub_mask;
	priv->eval.cfg = *cfg;
	priv->eval.cur = *cur;
	priv->eval.sub = *sub;
	priv->eval.measured = measured;
	priv->eval.nss = nss;
	priv->eval.why = why;
	priv->eval.verdict = verdict;
	spin_unlock_irqrestore(&priv->pair_lock, flags);
}

/* Wrapper 4, memory: every link this association has is remembered by its BSSID, links the AP
 * offered in an earlier association stay. Another AP (its MLD address differs) starts it over.
 */
void mt7925_mlo_old_links_note(struct ieee80211_vif *vif)
{
	struct mt7925_mlo_vif *priv = (void *)vif->drv_priv;
	unsigned long valid = vif->valid_links, flags;
	int id;

	if (!ieee80211_vif_is_mld(vif) || !vif->cfg.assoc)
		return;
	spin_lock_irqsave(&priv->pair_lock, flags);
	if (memcmp(priv->old_ap, vif->cfg.ap_addr, ETH_ALEN)) {
		memset(priv->old, 0, sizeof(priv->old));
		memcpy(priv->old_ap, vif->cfg.ap_addr, ETH_ALEN);
	}
	priv->return_tries = 0;
	spin_unlock_irqrestore(&priv->pair_lock, flags);

	for_each_set_bit(id, &valid, IEEE80211_MLD_MAX_NUM_LINKS) {
		struct ieee80211_bss_conf *conf = mt792x_vif_to_bss_conf(vif, id);
		enum nl80211_band band = mt7925_mlo_link_band(vif, id);

		if (!conf || !conf->chanreq.oper.chan)
			continue;
		spin_lock_irqsave(&priv->pair_lock, flags);
		priv->old[id].valid = true;
		priv->old[id].high = band == NL80211_BAND_5GHZ || band == NL80211_BAND_6GHZ;
		priv->old[id].width_mhz = mt7925_mlo_chandef_width(&conf->chanreq.oper);
		memcpy(priv->old[id].bssid, conf->bssid, ETH_ALEN);
		spin_unlock_irqrestore(&priv->pair_lock, flags);
	}
}

/* A remembered BSS has no fresh scan reading and a connected supplicant does not scan by
 * itself: ask it, through the helper, for one. Rate limited to half the age that counts as fresh.
 */
static bool mt7925_mlo_return_scan_request(struct ieee80211_vif *vif, struct mt7925_mlo_vif *priv)
{
	struct mt792x_vif *mvif = (void *)vif->drv_priv;
	char r[] = "MLO_SCAN_REQUEST=1";
	char *envp[] = { r, NULL };
	unsigned long gap = msecs_to_jiffies(READ_ONCE(mt7925_mlo_return_scan_max_age_ms) / 2);

	if (priv->return_scan_last && time_before(jiffies, priv->return_scan_last + gap))
		return false;
	priv->return_scan_last = jiffies ?: 1;
	kobject_uevent_env(&mvif->phy->dev->mt76.dev->kobj, KOBJ_CHANGE, envp);
	printk(KERN_INFO "MLO_PAIR_EVAL: way back: a remembered link has no fresh scan reading, asking for a scan\n");
	return true;
}

/* Wrapper 4, the way back. From a complete pair, a remembered high link the association lacks
 * is judged by wrapper 1's own rule (mt7925_mlo_eval_decide) as the substitute, from a fresh
 * scan reading. A yes is the same chain as any pair change: mark the pair that is left with
 * the reason, hold, leave cleanly, reset; wrapper 2 then decides at the new association.
 */
static bool mt7925_mlo_return_try(struct ieee80211_vif *vif, struct mt7925_mlo_vif *priv,
				  const struct mt7925_mlo_eval_cfg *cfg,
				  const struct mt7925_mlo_link_eval *low_le,
				  const struct mt7925_mlo_link_eval *high_le,
				  int cur_high, u16 cur_mask)
{
	struct mt792x_vif *mvif = (void *)vif->drv_priv;
	struct wiphy *wiphy = mt76_hw(mvif->phy->dev)->wiphy;
	struct mt7925_mlo_old_link old[IEEE80211_MLD_MAX_NUM_LINKS];
	struct mt7925_mlo_return_cand c[IEEE80211_MLD_MAX_NUM_LINKS];
	struct mt7925_mlo_link_eval le_old[IEEE80211_MLD_MAX_NUM_LINKS];
	struct mt7925_mlo_pair_eval cur, sub;
	enum mt7925_mlo_eval_reason why;
	u64 max_age = (u64)READ_ONCE(mt7925_mlo_return_scan_max_age_ms) * NSEC_PER_MSEC;
	unsigned long flags;
	bool absent = false, stale = false;
	int id, pick, low = -1;
	u16 sub_mask;

	spin_lock_irqsave(&priv->pair_lock, flags);
	memcpy(old, priv->old, sizeof(old));
	spin_unlock_irqrestore(&priv->pair_lock, flags);

	/* a pair needs a 2.4 GHz link the AP offered; without one there is no pair to return to */
	for (id = 0; id < IEEE80211_MLD_MAX_NUM_LINKS && low < 0; id++)
		if (old[id].valid && !old[id].high)
			low = id;
	if (low < 0) {
		mt7927_steer_trace(mvif->phy->dev,
				   "return: no remembered 2.4 GHz link, so no pair to return to");
		return false;
	}

	memset(c, 0, sizeof(c));
	memset(le_old, 0, sizeof(le_old));
	for (id = 0; id < IEEE80211_MLD_MAX_NUM_LINKS; id++) {
		struct cfg80211_bss *bss;

		c[id].id = id;
		if (!old[id].valid || !old[id].high)
			continue;
		c[id].high = 1;
		c[id].present = !!(vif->active_links & BIT(id));
		if (c[id].present)
			continue;
		absent = true;
		/* by BSSID, any channel: the AP may have moved the link since */
		bss = cfg80211_get_bss(wiphy, NULL, old[id].bssid, NULL, 0, IEEE80211_BSS_TYPE_ESS,
				       IEEE80211_PRIVACY_ANY);
		if (!bss) {
			stale = true;
			continue;
		}
		c[id].signal_dbm = bss->signal / 100;
		c[id].fresh = mt7925_mlo_bss_age_ns(bss) <= max_age;
		if (!c[id].fresh)
			stale = true;
		le_old[id].valid = 1;
		le_old[id].signal_dbm = c[id].signal_dbm;
		le_old[id].width_mhz = old[id].width_mhz;
		le_old[id].nss = high_le->nss;
		cfg80211_put_bss(wiphy, bss);
	}
	if (!absent) {
		priv->return_tries = 0;
		mt7927_steer_trace(mvif->phy->dev,
				   "return: every remembered high link is in this association");
		return false;
	}
	pick = mt7925_mlo_return_pick(c, IEEE80211_MLD_MAX_NUM_LINKS, cur_high >= 0);
	if (pick < 0) {
		/* a scan was just asked for: its result is there in seconds, not after the backoff */
		if (stale && mt7925_mlo_return_scan_request(vif, priv)) {
			mt7927_steer_trace(mvif->phy->dev,
					   "return: a remembered link has no fresh reading; scan requested, looking again in 10 s");
			mt7925_mlo_recovery_retry_in(vif, 10000);
			return false;
		}
		mt7927_steer_trace(mvif->phy->dev,
				   "return: no usable reading (stale=%d, current pair complete=%d); looking again later",
				   stale, cur_high >= 0);
		goto recheck;
	}
	/* same units on both sides: estimates from the signal, never a measurement against one */
	sub_mask = BIT(low) | BIT(pick);
	mt7925_mlo_pair_eval(&cur, low_le, high_le, mt7925_mlo_severity_reliability(vif, cur_mask), false);
	mt7925_mlo_pair_eval(&sub, low_le, &le_old[pick], mt7925_mlo_severity_reliability(vif, sub_mask), false);
	if (!mt7925_mlo_eval_decide(&cur, &sub, cfg, &why)) {
		mt7927_steer_trace(mvif->phy->dev,
				   "return: %s -> %s not taken: current score=%llu sig=%d, remembered score=%llu sig=%d, reason=%s",
				   MT7925_MLO_LINKS(cur_mask), MT7925_MLO_LINKS(sub_mask), cur.score, cur.signal_dbm,
				   sub.score, sub.signal_dbm, mt7925_mlo_eval_why[why]);
		goto recheck;
	}

	mt7925_mlo_eval_record(priv, cur_mask, sub_mask, cfg, &cur, &sub, false, high_le->nss, why, 4);
	printk(KERN_INFO
	       "MLO_PAIR_EVAL: return %s -> %s (speed=%u sig=%d rel=%u) vs (speed=%u sig=%d rel=%u) estimated reason=%s act=%s\n",
	       MT7925_MLO_LINKS(cur_mask), MT7925_MLO_LINKS(sub_mask), cur.speed_mbps, cur.signal_dbm, cur.reliability_permille,
	       sub.speed_mbps, sub.signal_dbm, sub.reliability_permille, mt7925_mlo_eval_why[why],
	       READ_ONCE(mt7925_mlo_pair_eval_switch) ? "request" : "log_only");
	if (READ_ONCE(mt7925_mlo_pair_eval_switch)) {
		int ret = mt7925_mlo_recovery_request_reassoc(vif, cur_mask, sub_mask,
							      MT7925_MLO_SEV_WHY_RETURN);

		if (ret == -EBUSY) {
			priv->eval_last = (jiffies + msecs_to_jiffies(mt7925_mlo_recovery_min_interval_ms())) ?: 1;
			mt7925_mlo_recovery_retry_after_backoff(vif);
		} else if (ret) {
			priv->eval_last = 0;
		}
	}
	return true;
recheck:
	/* no event arrives for a link that is not there: look again later, further apart each time */
	mt7925_mlo_recovery_retry_in(vif, (u64)READ_ONCE(mt7925_mlo_return_recheck_ms) <<
				     min_t(unsigned int, priv->return_tries++, 4));
	return false;
}

/* x5 / x6 / the 2.4 GHz link alone: leave for a fuller association when the AP offered one
 * before. The reason is remembered with the mark; the wait doubles per attempt, and a
 * one-shot recheck exists only while the association stays reduced.
 */
static void mt7925_mlo_eval_reduced(struct ieee80211_vif *vif, struct mt7925_mlo_vif *priv,
				    const struct mt7925_mlo_eval_cfg *cfg, bool has_low, bool has_high,
				    int high_id, unsigned long valid, unsigned long active)
{
	struct mt7925_mlo_link_eval hl;
	struct mt7925_mlo_pair_eval none;
	unsigned int known = mt7925_mlo_severity_known_links(vif), now = hweight_long(valid);
	unsigned long base;
	u64 since, wait = mt7925_mlo_eval_regain_wait_for(has_low, priv->regain_tries, cfg);
	bool weak = false;

	if (!priv->reduced_since)
		priv->reduced_since = jiffies ?: 1;
	/* the wait counts from when this association turned reduced, or from the last attempt */
	base = priv->regain_last ? priv->regain_last : priv->reduced_since;
	since = jiffies_to_msecs(jiffies - base);
	if (has_high && high_id >= 0) {
		mt7925_mlo_link_eval_get(vif, high_id, &hl);
		weak = hl.valid && hl.signal_dbm <= cfg->severe_dbm;
	}

	if (!mt7925_mlo_eval_regain(has_low, has_high, weak, known, now, priv->regain_tries, since, cfg)) {
		/* not due yet: look again when it is. A healthy x5/x6, or an AP that never offered
		 * more, needs no recheck.
		 */
		if (known > now && (has_low || weak))
			mt7925_mlo_recovery_retry_in(vif, since < wait ? wait - since + 1000 : 1000);
		return;
	}
	memset(&none, 0, sizeof(none));
	mt7925_mlo_eval_record(priv, (u16)active, 0, cfg, &none, &none, false,
			       hweight8(((struct mt792x_vif *)vif->drv_priv)->phy->mt76->antenna_mask),
			       MT7925_MLO_EVAL_REDUCED, 3);
	printk(KERN_INFO
	       "MLO_PAIR_EVAL: regain from %s (%u of %u links the AP offered, %s) attempt=%u reason=reduced_association act=%s\n",
	       MT7925_MLO_LINKS(active), now, known, has_low ? "the 2.4 GHz anchor alone, a failure" : "single high link x5/x6 past the severe mark",
	       priv->regain_tries + 1, READ_ONCE(mt7925_mlo_pair_eval_switch) ? "request" : "log_only");
	if (!READ_ONCE(mt7925_mlo_pair_eval_switch))
		return;
	{
		int ret = mt7925_mlo_recovery_request_reassoc(vif, (u16)active, 0, MT7925_MLO_SEV_WHY_REGAIN);

		if (!ret) {
			priv->regain_tries++;
			priv->regain_last = jiffies ?: 1;
		} else if (ret == -EBUSY) {
			mt7925_mlo_recovery_retry_after_backoff(vif);
		}
	}
}

void mt7925_mlo_pair_eval_run(struct ieee80211_vif *vif)
{
	struct mt792x_vif *mvif = (void *)vif->drv_priv;
	struct mt7925_mlo_vif *priv = (void *)vif->drv_priv;
	struct mt7925_mlo_link_eval le[IEEE80211_MLD_MAX_NUM_LINKS];
	struct mt7925_mlo_eval_cfg cfg = mt7925_mlo_eval_cfg_get();
	struct mt7925_mlo_pair_eval cur, sub;
	enum mt7925_mlo_eval_reason why;
	unsigned long valid = vif->valid_links, active = vif->active_links;
	int low = -1, cur_high = -1, sub_high = -1, id, verdict = 0;
	unsigned int interval = READ_ONCE(mt7925_mlo_eval_interval_ms);
	bool measured;
	u16 cur_mask, sub_mask;

	if (!is_mt7927(&mvif->phy->dev->mt76) || !ieee80211_vif_is_mld(vif) ||
	    !vif->cfg.assoc || !valid)
		return;
	if (priv->eval_last && time_before(jiffies, priv->eval_last + msecs_to_jiffies(interval)))
		return;
	priv->eval_last = jiffies ?: 1;

	for_each_set_bit(id, &valid, IEEE80211_MLD_MAX_NUM_LINKS) {
		switch (mt7925_mlo_link_band(vif, id)) {
		case NL80211_BAND_2GHZ:
			low = id;
			break;
		case NL80211_BAND_5GHZ:
		case NL80211_BAND_6GHZ:
			if (active & BIT(id))
				cur_high = id;
			else
				sub_high = id;
			break;
		default:
			break;
		}
	}
	/* A reduced association is not a pair: a single high link (x5/x6) or the 2.4 GHz
	 * link alone. Its way out is a reassociation, tried again later each time.
	 */
	if (low < 0 || cur_high < 0 || !(active & BIT(low))) {
		/* wrapper 4: from a single high link (x5/x6) the way back to an old pair is judged by
		 * wrapper 1's rule, the 2.4 GHz link counted as absent
		 */
		if (cur_high >= 0) {
			struct mt7925_mlo_link_eval none_low, high_now;

			memset(&none_low, 0, sizeof(none_low));
			mt7925_mlo_link_eval_get(vif, cur_high, &high_now);
			if (mt7925_mlo_return_try(vif, priv, &cfg, &none_low, &high_now, cur_high, BIT(cur_high)))
				return;
		}
		mt7925_mlo_eval_reduced(vif, priv, &cfg, low >= 0 && (active & BIT(low)),
					cur_high >= 0, cur_high, valid, active);
		return;
	}
	/* a complete pair: whatever reduced association came before is over */
	priv->regain_tries = 0;
	priv->regain_last = 0;
	priv->reduced_since = 0;

	for (id = 0; id < IEEE80211_MLD_MAX_NUM_LINKS; id++)
		mt7925_mlo_link_eval_get(vif, id, &le[id]);
	cur_mask = BIT(low) | BIT(cur_high);
	sub_mask = sub_high >= 0 ? BIT(low) | BIT(sub_high) : 0;
	/* measured capacities only when both pairs have one: never mixed with estimates */
	measured = le[cur_high].measured_mbps && sub_high >= 0 && le[sub_high].measured_mbps;
	mt7925_mlo_pair_eval(&cur, &le[low], &le[cur_high],
			     mt7925_mlo_severity_reliability(vif, cur_mask), measured);
	memset(&sub, 0, sizeof(sub));	/* no third link came back: there is no substitute pair */
	if (sub_high >= 0)
		mt7925_mlo_pair_eval(&sub, &le[low], &le[sub_high],
				     mt7925_mlo_severity_reliability(vif, sub_mask), measured);

	if (!mt7925_mlo_eval_decide(&cur, &sub, &cfg, &why)) {
		/* x5 / x6: nothing else can take over, so the high link carries the MLD alone */
		if (mt7925_mlo_eval_single_fallback(&cur, &sub,
				mt7925_mlo_severity_reliability(vif, BIT(cur_high)), &cfg)) {
			mt7925_mlo_eval_record(priv, cur_mask, sub_mask, &cfg, &cur, &sub, measured,
					       le[cur_high].nss, why, 2);
			printk(KERN_INFO
			       "MLO_PAIR_EVAL: single-link fallback %s -> x%u (sig=%d) reason=past_severe_no_substitute act=%s\n",
			       MT7925_MLO_LINKS(cur_mask), mt7925_mlo_link_band(vif, cur_high) == NL80211_BAND_6GHZ ? 6 : 5, cur.signal_dbm,
			       READ_ONCE(mt7925_mlo_pair_eval_switch) ? "request" : "log_only");
			/* A steer like any other: wrapper 1.1 marks the pair being left, leaves and resets,
			 * and wrapper 2 lands the single link wrapper 1 chose.
			 */
			if (READ_ONCE(mt7925_mlo_pair_eval_switch)) {
				int ret = mt7925_mlo_recovery_request_reassoc(vif, cur_mask, BIT(cur_high),
									      MT7925_MLO_SEV_WHY_ENV_SEVERE);

				if (ret == -EBUSY) {
					priv->eval_last = (jiffies + msecs_to_jiffies(mt7925_mlo_recovery_min_interval_ms())) ?: 1;
					mt7925_mlo_recovery_retry_after_backoff(vif);
				} else if (ret) {
					priv->eval_last = 0;
				}
			}
			return;
		}
		if (sub_high < 0 &&
		    mt7925_mlo_return_try(vif, priv, &cfg, &le[low], &le[cur_high], cur_high, cur_mask))
			return;
		mt7925_mlo_eval_record(priv, cur_mask, sub_mask, &cfg, &cur, &sub, measured,
				       le[cur_high].nss, why, 0);
		printk(KERN_INFO
		       "MLO_PAIR_EVAL: stay %s (speed=%u sig=%d rel=%u) vs %s (speed=%u sig=%d rel=%u) %s reason=%s\n",
		       MT7925_MLO_LINKS(cur_mask), cur.speed_mbps, cur.signal_dbm, cur.reliability_permille,
		       MT7925_MLO_LINKS(sub_mask), sub.speed_mbps, sub.signal_dbm, sub.reliability_permille,
		       measured ? "measured" : "estimated", mt7925_mlo_eval_why[why]);
		return;
	}
	verdict = 1;
	mt7925_mlo_eval_record(priv, cur_mask, sub_mask, &cfg, &cur, &sub, measured,
			       le[cur_high].nss, why, verdict);
	printk(KERN_INFO
	       "MLO_PAIR_EVAL: switch %s -> %s (speed=%u sig=%d rel=%u) vs (speed=%u sig=%d rel=%u) %s reason=%s act=%s\n",
	       MT7925_MLO_LINKS(cur_mask), MT7925_MLO_LINKS(sub_mask), cur.speed_mbps, cur.signal_dbm, cur.reliability_permille,
	       sub.speed_mbps, sub.signal_dbm, sub.reliability_permille,
	       measured ? "measured" : "estimated", mt7925_mlo_eval_why[why],
	       READ_ONCE(mt7925_mlo_pair_eval_switch) ? "request" : "log_only");
	/* A request the recovery refuses for its backoff is made again once, when the backoff
	 * ends (the retry work releases the limiter). Until then the limiter is held for the
	 * whole backoff, so the steering tick does not ask and log every few seconds. Any other
	 * refusal frees it, so the next event looks again.
	 */
	if (READ_ONCE(mt7925_mlo_pair_eval_switch)) {
		int ret = mt7925_mlo_recovery_request_reassoc(vif, cur_mask, sub_mask,
						why == MT7925_MLO_EVAL_PAST_SEVERE ?
						MT7925_MLO_SEV_WHY_ENV_SEVERE :
						MT7925_MLO_SEV_WHY_IMPROVEMENT);

		if (ret == -EBUSY) {
			priv->eval_last = (jiffies + msecs_to_jiffies(mt7925_mlo_recovery_min_interval_ms())) ?: 1;
			mt7925_mlo_recovery_retry_after_backoff(vif);
		} else if (ret) {
			priv->eval_last = 0;
		}
	}
}

/* A new association: the last verdict belongs to the old one and must not be shown as current. */
void mt7925_mlo_pair_eval_forget(struct ieee80211_vif *vif)
{
	struct mt7925_mlo_vif *priv = (void *)vif->drv_priv;
	unsigned long flags;

	spin_lock_irqsave(&priv->pair_lock, flags);
	memset(&priv->eval, 0, sizeof(priv->eval));
	priv->eval_single = 0;
	priv->reduced_since = 0;
	priv->regain_last = 0;
	priv->return_tries = 0;
	spin_unlock_irqrestore(&priv->pair_lock, flags);
}

/* The retry after a refused request: the limiter is released and wrapper 1 looks again. */
void mt7925_mlo_pair_eval_retry_run(struct ieee80211_vif *vif)
{
	struct mt7925_mlo_vif *priv = (void *)vif->drv_priv;

	priv->eval_last = 0;
	mt7925_mlo_pair_eval_run(vif);
}

/* The steering worker takes the wrapper 1 fallback request once. */
u16 mt7925_mlo_pair_eval_take_single(struct ieee80211_vif *vif)
{
	struct mt7925_mlo_vif *priv = (void *)vif->drv_priv;
	unsigned long flags;
	u16 want;

	spin_lock_irqsave(&priv->pair_lock, flags);
	want = priv->eval_single;
	priv->eval_single = 0;
	spin_unlock_irqrestore(&priv->pair_lock, flags);

	return want;
}

/* What wrapper 1 looked at, with which limits, and what it decided. */
void mt7925_mlo_pair_eval_show(struct seq_file *s, struct ieee80211_vif *vif)
{
	struct mt7925_mlo_vif *priv = (void *)vif->drv_priv;
	struct mt7925_mlo_eval_state e;
	unsigned long flags;
	static const char * const verdicts[] = { "stay", "switch_to_substitute_pair", "single_link_fallback", "regain_reassociation", "return_to_old_pair" };

	spin_lock_irqsave(&priv->pair_lock, flags);
	e = priv->eval;
	spin_unlock_irqrestore(&priv->pair_lock, flags);
	seq_printf(s, "pair_eval act=%u severe_dbm=%d min_dbm=%d severe_pct=%u improve_pct=%u interval_ms=%u\n",
		   READ_ONCE(mt7925_mlo_pair_eval_switch), READ_ONCE(mt7925_mlo_eval_severe_dbm),
		   READ_ONCE(mt7925_mlo_eval_min_dbm), READ_ONCE(mt7925_mlo_eval_severe_pct),
		   READ_ONCE(mt7925_mlo_eval_improve_pct), READ_ONCE(mt7925_mlo_eval_interval_ms));
	if (!e.valid) {
		seq_puts(s, "pair_eval verdict=none (not evaluated yet, or fewer than two links)\n");
		return;
	}
	seq_printf(s, "pair_eval age_ms=%u verdict=%s reason=%s basis=%s streams=%u\n",
		   jiffies_to_msecs(jiffies - e.when), verdicts[e.verdict], mt7925_mlo_eval_why[e.why],
		   e.measured ? "measured" : "estimated", e.nss);
	seq_printf(s, "pair_eval current %s speed_mbps=%u signal_dbm=%d reliability_permille=%u score=%llu\n",
		   MT7925_MLO_LINKS(e.cur_mask), e.cur.speed_mbps, e.cur.signal_dbm, e.cur.reliability_permille, e.cur.score);
	if (e.sub.valid)
		seq_printf(s, "pair_eval substitute %s speed_mbps=%u signal_dbm=%d reliability_permille=%u score=%llu\n",
			   MT7925_MLO_LINKS(e.sub_mask), e.sub.speed_mbps, e.sub.signal_dbm, e.sub.reliability_permille,
			   e.sub.score);
	else
		seq_puts(s, "pair_eval substitute none (no second high-band link in this association)\n");
}
