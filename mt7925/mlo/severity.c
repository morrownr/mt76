// SPDX-License-Identifier: BSD-3-Clause-Clear
/* MLO-owned severity memory for Policy V2.
 *
 * A link set that needed a firmware reset (mlo/recovery.c) is marked SEVERE by
 * band class and avoided for a fixed time, so steering carries on with the
 * remaining options instead of re-entering the same failure. The mark lives in
 * the private VIF, which outlives the reset, and is keyed by band because the AP
 * may return a different link set and numbering afterwards. The band map of the
 * first genuine three-band 0x7 is kept as a small record: it names the previous
 * connection when the live map no longer has all its bands. Only MLD
 * associations are ever classified; a non-MLO association is left alone.
 */
#include "../mt7925.h"
#include "../mlo_policy_modes.h"
#include "../mlo_severity.h"
#include "../mlo_pair_eval.h"
#include "pairs.h"

static const char * const mt7925_mlo_sev_names[MT7925_MLO_SEV_NUM] = {
	"pair_2.4+5GHz", "pair_2.4+6GHz", "single_5GHz", "single_6GHz",
};

/* How long the first strike against a class is avoided; every repeat doubles it. It has to
 * outlast the supplicant's hold (mlo_skip_hold_s) plus an association (up to 44 s seen), or
 * the skip hint would end in the middle of the reassociation it is for.
 */
static unsigned int mt7925_mlo_sev_base_ms_param = MT7925_MLO_SEV_BASE_MS;
module_param_named(mlo_sev_base_ms, mt7925_mlo_sev_base_ms_param, uint, 0644);
MODULE_PARM_DESC(mlo_sev_base_ms,
		 "MT7927 MLO: how long the first strike against a link set is avoided, doubling per repeat (ms, 30000 to 1800000, default 45000)");

static struct mt7925_mlo_severity_state *mt7925_mlo_sev(struct ieee80211_vif *vif)
{
	return &((struct mt7925_mlo_vif *)vif->drv_priv)->severity;
}

static spinlock_t *mt7925_mlo_sev_lock(struct ieee80211_vif *vif)
{
	return &((struct mt7925_mlo_vif *)vif->drv_priv)->pair_lock;
}

static u64 mt7925_mlo_sev_now_ms(void)
{
	return div_u64(ktime_get_ns(), NSEC_PER_MSEC);
}

static bool mt7925_mlo_sev_supported(struct ieee80211_vif *vif)
{
	struct mt792x_vif *mvif = (void *)vif->drv_priv;

	return mvif->phy && is_mt7927(&mvif->phy->dev->mt76) &&
	       vif->type == NL80211_IFTYPE_STATION;
}

static bool mt7925_mlo_sev_applies(struct ieee80211_vif *vif)
{
	return mt7925_mlo_sev_supported(vif) && ieee80211_vif_is_mld(vif);
}

/* The memory (the first genuine 0x7 band map, the marks, the remembered links) lives as long as
 * the interface does, so turning the wifi off ends it. It also ends when the station stayed
 * disconnected for too long: what it remembers is then a different place.
 */
static unsigned int mt7925_mlo_memory_forget_s = 3600;
module_param_named(mlo_memory_forget_s, mt7925_mlo_memory_forget_s, uint, 0644);
MODULE_PARM_DESC(mlo_memory_forget_s,
		 "MT7927 MLO: seconds of disconnection after which the steering memory (0x7 band map, severity marks, remembered links) is discarded (120 to 604800, default 3600)");

/* The association went away: the disconnection time starts here. */
void mt7925_mlo_severity_lost(struct ieee80211_vif *vif)
{
	struct mt7925_mlo_severity_state *st;
	unsigned long flags;

	if (!mt7925_mlo_sev_supported(vif))
		return;
	st = mt7925_mlo_sev(vif);
	spin_lock_irqsave(mt7925_mlo_sev_lock(vif), flags);
	if (!st->lost_ms)
		st->lost_ms = mt7925_mlo_sev_now_ms() ?: 1;
	spin_unlock_irqrestore(mt7925_mlo_sev_lock(vif), flags);
}

/* At authorization, before anything reads the memory: a disconnection longer than the limit
 * discards it; a steering leave and its hold (well under a minute or two) never does.
 */
void mt7925_mlo_severity_welcome(struct ieee80211_vif *vif)
{
	struct mt7925_mlo_vif *priv = (void *)vif->drv_priv;
	struct mt7925_mlo_severity_state *st;
	u64 now, away = 0, limit;
	unsigned long flags;
	bool discard;

	if (!mt7925_mlo_sev_supported(vif))
		return;
	st = mt7925_mlo_sev(vif);
	limit = (u64)clamp(READ_ONCE(mt7925_mlo_memory_forget_s), 120u, 604800u) * 1000;
	now = mt7925_mlo_sev_now_ms();
	spin_lock_irqsave(mt7925_mlo_sev_lock(vif), flags);
	if (st->lost_ms)
		away = now - st->lost_ms;
	discard = st->lost_ms && away > limit;
	st->lost_ms = 0;
	if (discard) {
		memset(&st->lastgood, 0, sizeof(st->lastgood));
		memset(&st->sev, 0, sizeof(st->sev));
		memset(priv->old, 0, sizeof(priv->old));
		memset(priv->old_ap, 0, sizeof(priv->old_ap));
	}
	spin_unlock_irqrestore(mt7925_mlo_sev_lock(vif), flags);
	if (discard)
		printk(KERN_INFO "MLO_SEVERITY: memory discarded: disconnected for %llu s (limit %llu s)\n",
		       div_u64(away, 1000), div_u64(limit, 1000));
}

/* Wrapper 1.1, first thing in a steer: where wrapper 1 decided to go, so wrapper 2 lands there
 * after the reset and the skip hint keeps the supplicant off the bands that target does not use.
 */
void mt7925_mlo_severity_set_target(struct ieee80211_vif *vif, u16 target_links)
{
	struct mt792x_vif *mvif = (void *)vif->drv_priv;
	struct mt7925_mlo_mode_ctx c;
	int bol[3], cls;
	unsigned long flags;

	if (!mt7925_mlo_sev_supported(vif) || !target_links)
		return;
	mt7925_mlo_build_mode_ctx(vif, mvif, &c);
	mt7925_mlo_mode_band_of_link(&c, bol);
	spin_lock_irqsave(mt7925_mlo_sev_lock(vif), flags);
	if (c.band_present == 0x7) {
		cls = mt7925_mlo_sev_class_of(target_links, bol);
		if (cls < 0)
			cls = mt7925_mlo_lastgood_class_of(&mt7925_mlo_sev(vif)->lastgood, target_links);
	} else {
		cls = mt7925_mlo_lastgood_class_of(&mt7925_mlo_sev(vif)->lastgood, target_links);
		if (cls < 0)
			cls = mt7925_mlo_sev_class_of(target_links, bol);
	}
	mt7925_mlo_sev_set_target(&mt7925_mlo_sev(vif)->sev, cls, mt7925_mlo_sev_now_ms());
	spin_unlock_irqrestore(mt7925_mlo_sev_lock(vif), flags);
	printk(KERN_INFO "MLO_SEVERITY: wrapper 1 target links=%s class=%s\n", MT7925_MLO_LINKS(target_links),
	       cls >= 0 ? mt7925_mlo_sev_names[cls] : "none");
}

/* At authorization: keep the band map of a genuine three-band 0x7. */
void mt7925_mlo_severity_lastgood_note(struct ieee80211_vif *vif)
{
	struct mt792x_vif *mvif = (void *)vif->drv_priv;
	struct mt7925_mlo_mode_ctx c;
	int bol[3];
	unsigned long flags;
	bool kept;

	if (!mt7925_mlo_sev_applies(vif))
		return;
	mt7925_mlo_build_mode_ctx(vif, mvif, &c);
	mt7925_mlo_mode_band_of_link(&c, bol);
	spin_lock_irqsave(mt7925_mlo_sev_lock(vif), flags);
	kept = mt7925_mlo_lastgood_capture(&mt7925_mlo_sev(vif)->lastgood,
					   vif->valid_links, bol, c.band_present,
					   READ_ONCE(mvif->mlo_completion.assoc_epoch));
	spin_unlock_irqrestore(mt7925_mlo_sev_lock(vif), flags);
	if (kept && (READ_ONCE(mt76_mlo_diag_trace) || READ_ONCE(mt7925_mlo_ctl_trace)))
		printk(KERN_INFO "MLO_SEVERITY: last_good_0x7 recorded bands=L0:%d L1:%d L2:%d\n",
		       bol[0], bol[1], bol[2]);
}

/* First caller: the connection being left (the pair active before the failed
 * transition) is the previous one and is marked severe. The association may
 * already be gone (a lost association is one of the triggers), so this does not
 * require a live MLD. The live band map names the set when complete; the
 * recorded 0x7 map otherwise.
 */
void mt7925_mlo_severity_mark_previous(struct ieee80211_vif *vif, u16 prev_links,
				       unsigned int why)
{
	struct mt792x_vif *mvif = (void *)vif->drv_priv;
	struct mt7925_mlo_mode_ctx c;
	int bol[3], cls;
	unsigned long long ttl;
	unsigned int strikes;
	unsigned long flags;

	if (!mt7925_mlo_sev_supported(vif))
		return;
	mt7925_mlo_build_mode_ctx(vif, mvif, &c);
	mt7925_mlo_mode_band_of_link(&c, bol);
	spin_lock_irqsave(mt7925_mlo_sev_lock(vif), flags);
	if (c.band_present == 0x7) {
		cls = mt7925_mlo_sev_class_of(prev_links, bol);
		if (cls < 0)
			cls = mt7925_mlo_lastgood_class_of(&mt7925_mlo_sev(vif)->lastgood,
							   prev_links);
	} else {
		cls = mt7925_mlo_lastgood_class_of(&mt7925_mlo_sev(vif)->lastgood,
						   prev_links);
		if (cls < 0)
			cls = mt7925_mlo_sev_class_of(prev_links, bol);
	}
	mt7925_mlo_sev(vif)->sev.base_ms = clamp(READ_ONCE(mt7925_mlo_sev_base_ms_param),
						 30000u, (unsigned int)MT7925_MLO_SEV_TTL_MS);
	ttl = mt7925_mlo_sev_mark_why(&mt7925_mlo_sev(vif)->sev, cls, mt7925_mlo_sev_now_ms(), why);
	strikes = cls >= 0 ? mt7925_mlo_sev(vif)->sev.strikes[cls] : 0;
	spin_unlock_irqrestore(mt7925_mlo_sev_lock(vif), flags);
	if (!ttl) {
		printk(KERN_INFO "MLO_SEVERITY: not marked links=%s class=%s why=%s (a mark needs a reason)\n",
		       MT7925_MLO_LINKS(prev_links), cls >= 0 ? mt7925_mlo_sev_names[cls] : "none",
		       mt7925_mlo_sev_why_name(why));
		return;
	}
	printk(KERN_INFO "MLO_SEVERITY: marked previous links=%s class=%s why=%s ttl_ms=%llu strikes=%u\n",
	       MT7925_MLO_LINKS(prev_links), cls >= 0 ? mt7925_mlo_sev_names[cls] : "none",
	       mt7925_mlo_sev_why_name(why), ttl, strikes);
}

/* After the memory is read back, the supplicant is told which band to skip: it picks
 * the anchor itself and restarts from the band it just left. The driver raises a
 * change uevent on its own device; mlo/mt7927-mlo-skip-band.sh turns it into
 * wpa_supplicant ignore entries for the severity window, on the interface of this
 * device only. Nothing is assumed about the regulatory domain or the AP: the
 * band's frequency range comes from the wiphy, the hold time from a module
 * parameter. Process context only.
 */
static unsigned int mt7925_mlo_skip_hold_s = 30;
module_param_named(mlo_skip_hold_s, mt7925_mlo_skip_hold_s, uint, 0644);
MODULE_PARM_DESC(mlo_skip_hold_s,
		 "MT7927 MLO: seconds the supplicant waits after a severity leave before it reconnects, so the AP can drop the old MLD (default 30)");

static bool mt7925_mlo_band_range(struct ieee80211_vif *vif, unsigned int band, u32 *lo, u32 *hi)
{
	struct mt792x_vif *mvif = (void *)vif->drv_priv;
	struct ieee80211_supported_band *sband;
	enum nl80211_band nb = band == MT7925_MLO_BAND_6G ? NL80211_BAND_6GHZ : NL80211_BAND_5GHZ;
	int i;

	sband = mt76_hw(mvif->phy->dev)->wiphy->bands[nb];
	if (!sband || !sband->n_channels)
		return false;
	*lo = U32_MAX;
	*hi = 0;
	for (i = 0; i < sband->n_channels; i++) {
		*lo = min_t(u32, *lo, sband->channels[i].center_freq);
		*hi = max_t(u32, *hi, sband->channels[i].center_freq);
	}
	/* the centre of a channel is up to half its widest width from the band edge */
	*lo -= 10;
	*hi += 10;

	return true;
}

void mt7925_mlo_severity_ignore_notify(struct ieee80211_vif *vif)
{
	struct mt792x_vif *mvif = (void *)vif->drv_priv;
	unsigned long long ttl;
	unsigned long flags;
	unsigned int bands, band;
	u32 lo, hi;
	char b[48], l[48], h[48], t[48], w[48];
	char *envp[] = { b, l, h, t, w, NULL };

	if (!mt7925_mlo_sev_supported(vif))
		return;
	spin_lock_irqsave(mt7925_mlo_sev_lock(vif), flags);
	bands = mt7925_mlo_sev_ignore_bands(&mt7925_mlo_sev(vif)->sev,
					    mt7925_mlo_sev_now_ms(), &ttl);
	spin_unlock_irqrestore(mt7925_mlo_sev_lock(vif), flags);
	band = bands & BIT(MT7925_MLO_BAND_6G) ? MT7925_MLO_BAND_6G : MT7925_MLO_BAND_5G;
	if (!bands || !mt7925_mlo_band_range(vif, band, &lo, &hi)) {
		/* hold-only: no band to avoid (a regain, or a return to an old connection), but the
		 * AP still answers status 30 while it holds the old MLD, so the supplicant has to
		 * wait before it reconnects
		 */
		char *henv[] = { t, w, NULL };

		snprintf(t, sizeof(t), "MLO_SEVERE_SKIP_TTL_S=%u", READ_ONCE(mt7925_mlo_skip_hold_s));
		snprintf(w, sizeof(w), "MLO_SEVERE_SKIP_HOLD_S=%u", READ_ONCE(mt7925_mlo_skip_hold_s));
		kobject_uevent_env(&mvif->phy->dev->mt76.dev->kobj, KOBJ_CHANGE, henv);
		printk(KERN_INFO "MLO_SEVERITY: hold-only hint (no band to avoid) hold=%us\n",
		       READ_ONCE(mt7925_mlo_skip_hold_s));
		return;
	}
	snprintf(b, sizeof(b), "MLO_SEVERE_SKIP_BAND=%s", band == MT7925_MLO_BAND_6G ? "6GHZ" : "5GHZ");
	snprintf(l, sizeof(l), "MLO_SEVERE_SKIP_FREQ_LOW=%u", lo);
	snprintf(h, sizeof(h), "MLO_SEVERE_SKIP_FREQ_HIGH=%u", hi);
	snprintf(t, sizeof(t), "MLO_SEVERE_SKIP_TTL_S=%llu", div_u64(ttl, 1000));
	snprintf(w, sizeof(w), "MLO_SEVERE_SKIP_HOLD_S=%u", READ_ONCE(mt7925_mlo_skip_hold_s));
	kobject_uevent_env(&mvif->phy->dev->mt76.dev->kobj, KOBJ_CHANGE, envp);
	printk(KERN_INFO "MLO_SEVERITY: skip hint %s range=%u-%u MHz ttl=%llus hold=%us\n",
	       b, lo, hi, div_u64(ttl, 1000), READ_ONCE(mt7925_mlo_skip_hold_s));
}

/* Second caller: decide which link set to run from the severity memory and the
 * links the new association actually offers (their bands, in their numbering).
 * Returns 0 when nothing is severe or no option is left, so the automatic
 * choice stands.
 */
u16 mt7925_mlo_severity_decide(struct ieee80211_vif *vif, unsigned long usable_links)
{
	int bol[3] = { MT7925_MLO_BAND_2G, MT7925_MLO_BAND_2G, MT7925_MLO_BAND_2G };
	unsigned long flags;
	unsigned int m;
	int link;

	if (!mt7925_mlo_sev_applies(vif))
		return 0;
	for_each_set_bit(link, &usable_links, 3) {
		int band = mt7925_mlo_band_index(mt7925_mlo_link_band(vif, link));

		if (band >= 0)
			bol[link] = band;
	}
	spin_lock_irqsave(mt7925_mlo_sev_lock(vif), flags);
	m = mt7925_mlo_sev_decide(&mt7925_mlo_sev(vif)->sev, bol, usable_links & 7,
				  mt7925_mlo_sev_now_ms());
	spin_unlock_irqrestore(mt7925_mlo_sev_lock(vif), flags);
	return m;
}

/* Steering: is this link set (in the live numbering) a severe class right now? */
bool mt7925_mlo_severity_blocked(struct ieee80211_vif *vif, u16 links,
				 const int band_of_link[3])
{
	unsigned long flags;
	bool blocked;
	int cls;

	if (!mt7925_mlo_sev_applies(vif))
		return false;
	cls = mt7925_mlo_sev_class_of(links, band_of_link);
	spin_lock_irqsave(mt7925_mlo_sev_lock(vif), flags);
	blocked = mt7925_mlo_sev_vetoes(&mt7925_mlo_sev(vif)->sev, cls,
					mt7925_mlo_sev_now_ms());
	spin_unlock_irqrestore(mt7925_mlo_sev_lock(vif), flags);
	return blocked;
}

/* After the reset, once the new association is authorized: say what is still
 * avoided and what the record remembers, so the remaining options are explicit.
 */
void mt7925_mlo_severity_post_reset(struct ieee80211_vif *vif)
{
	struct mt7925_mlo_severity_state *st = mt7925_mlo_sev(vif);
	u64 now = mt7925_mlo_sev_now_ms();
	unsigned long flags;
	int cls;

	u16 decided;

	if (!mt7925_mlo_sev_applies(vif))
		return;
	decided = mt7925_mlo_severity_decide(vif, ieee80211_vif_usable_links(vif));
	/* a decision belongs to the landing it was made for */
	spin_lock_irqsave(mt7925_mlo_sev_lock(vif), flags);
	mt7925_mlo_sev_clear_target(&st->sev);
	spin_unlock_irqrestore(mt7925_mlo_sev_lock(vif), flags);
	if (decided)
		printk(KERN_INFO "MLO_SEVERITY: decision links=%s active=%s\n",
		       MT7925_MLO_LINKS(decided), MT7925_MLO_LINKS(vif->active_links));
	if (decided && decided == vif->active_links) {
		/* The decided pair is the one running: the transition completed. */
		spin_lock_irqsave(mt7925_mlo_sev_lock(vif), flags);
		mt7925_mlo_sev_settle(&st->sev);
		spin_unlock_irqrestore(mt7925_mlo_sev_lock(vif), flags);
		printk(KERN_INFO "MLO_SEVERITY: settled links=%s strikes cleared\n", MT7925_MLO_LINKS(decided));
	}
	for (cls = 0; cls < MT7925_MLO_SEV_NUM; cls++) {
		u64 until;

		spin_lock_irqsave(mt7925_mlo_sev_lock(vif), flags);
		until = st->sev.until_ms[cls];
		spin_unlock_irqrestore(mt7925_mlo_sev_lock(vif), flags);
		if (now < until)
			printk(KERN_INFO "MLO_SEVERITY: after_reset class=%s why=%s severe remaining_ms=%llu marks=%u record=%d\n",
			       mt7925_mlo_sev_names[cls], mt7925_mlo_sev_why_name(st->sev.why[cls]),
			       until - now, st->sev.marks[cls],
			       st->lastgood.valid);
	}
}

void mt7925_mlo_severity_show(struct seq_file *s, struct ieee80211_vif *vif)
{
	struct mt7925_mlo_severity_state *st = mt7925_mlo_sev(vif);
	u64 now = mt7925_mlo_sev_now_ms();
	unsigned long flags;
	int cls;

	spin_lock_irqsave(mt7925_mlo_sev_lock(vif), flags);
	seq_printf(s, "severity last_good_0x7=%u epoch=%llu bands=L0:%d,L1:%d,L2:%d\n",
		   st->lastgood.valid, st->lastgood.epoch, st->lastgood.band_of_link[0],
		   st->lastgood.band_of_link[1], st->lastgood.band_of_link[2]);
	for (cls = 0; cls < MT7925_MLO_SEV_NUM; cls++)
		seq_printf(s, "severity class=%s why=%s severe=%u remaining_ms=%llu marks=%u strikes=%u\n",
			   mt7925_mlo_sev_names[cls], mt7925_mlo_sev_why_name(st->sev.why[cls]),
			   mt7925_mlo_sev_active(&st->sev, cls, now),
			   now < st->sev.until_ms[cls] ? st->sev.until_ms[cls] - now : 0,
			   st->sev.marks[cls], st->sev.strikes[cls]);
	spin_unlock_irqrestore(mt7925_mlo_sev_lock(vif), flags);
}

/* Wrapper 1: reliability of a link set in permille, from the severity memory:
 * 0 while the class is severe, less for every strike still remembered.
 */
unsigned int mt7925_mlo_severity_reliability(struct ieee80211_vif *vif, u16 links)
{
	struct mt792x_vif *mvif = (void *)vif->drv_priv;
	struct mt7925_mlo_mode_ctx c;
	unsigned long flags;
	unsigned int strikes = 0;
	bool severe = false;
	int bol[3], cls;

	if (!mt7925_mlo_sev_applies(vif))
		return 1000;
	mt7925_mlo_build_mode_ctx(vif, mvif, &c);
	mt7925_mlo_mode_band_of_link(&c, bol);
	cls = mt7925_mlo_sev_class_of(links, bol);
	spin_lock_irqsave(mt7925_mlo_sev_lock(vif), flags);
	if (cls >= 0) {
		const struct mt7925_mlo_sev *sv = &mt7925_mlo_sev(vif)->sev;

		/* an evidence mark does not weigh on the judgement: live estimates decide */
		severe = mt7925_mlo_sev_vetoes(sv, cls, mt7925_mlo_sev_now_ms());
		strikes = sv->strikes[cls];
		if (!severe && mt7925_mlo_sev_why_is_evidence(sv->why[cls]))
			strikes = 0;
	}
	spin_unlock_irqrestore(mt7925_mlo_sev_lock(vif), flags);

	return mt7925_mlo_eval_reliability(severe, strikes);
}

/* How many links the AP offered when the association was last complete (the first
 * genuine 0x7 record); 0 when there has been none.
 */
unsigned int mt7925_mlo_severity_known_links(struct ieee80211_vif *vif)
{
	struct mt7925_mlo_severity_state *st = mt7925_mlo_sev(vif);
	unsigned long flags;
	unsigned int n;

	spin_lock_irqsave(mt7925_mlo_sev_lock(vif), flags);
	n = st->lastgood.valid ? hweight32(st->lastgood.valid_links) : 0;
	spin_unlock_irqrestore(mt7925_mlo_sev_lock(vif), flags);

	return n;
}
