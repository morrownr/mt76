// SPDX-License-Identifier: BSD-3-Clause-Clear
/* MLO-owned recovery after a failed replacement admission.
 *
 * mac80211 ignores the sta-links callback error, so the completion owner
 * restores the survivor mask (completion.c). That repairs the published state
 * only: on hardware the survivor then keeps transmitting while its security-valid RX
 * never advances, and a full scan returns no BSS, i.e. firmware radio state is stale
 * and nothing in the generic stack notices. This wrapper watches that survivor
 * and, with TX-without-RX evidence (summed over the MLD peer) over a full window, asks for the one remedy
 * that was observed to clear it: the firmware reset (WFSYS reset + firmware reload).
 * The reset reassociates, so it is evidence-gated, once per association and
 * rate limited. The decision is the pure policy in mlo_recovery_policy.h.
 */
#include "../mt7925.h"
#include "../mlo_recovery_policy.h"
#include "pairs.h"
#include "steer_log.h"

#define MT7925_MLO_REC_POLL_MS	1000
#define MT7925_MLO_REC_LEAVE_MS	500

/* The reassociation limiter. The defaults are the original behaviour: 120 s from
 * the previous request. A reassociation takes 34 to 44 s and the AP releases the old
 * MLD during it, so the second parameter lets a settled association go on sooner.
 */
static unsigned int mt7925_mlo_reassoc_min_interval_ms = MT7925_MLO_REASSOC_MIN_INTERVAL_MS;
module_param_named(mlo_reassoc_min_interval_ms, mt7925_mlo_reassoc_min_interval_ms, uint, 0644);
MODULE_PARM_DESC(mlo_reassoc_min_interval_ms,
		 "MT7927 MLO: least time between two reassociation requests, counted from the previous request (ms, 30000 to 600000, default 45000)");
static unsigned int mt7925_mlo_reassoc_after_assoc_ms;
module_param_named(mlo_reassoc_after_assoc_ms, mt7925_mlo_reassoc_after_assoc_ms, uint, 0644);
MODULE_PARM_DESC(mlo_reassoc_after_assoc_ms,
		 "MT7927 MLO: 0 (default) leaves the limiter as it is; otherwise a request is also allowed this long after the association the previous request produced was authorized (ms, 15000 to 300000)");

unsigned int mt7925_mlo_recovery_min_interval_ms(void)
{
	return clamp(READ_ONCE(mt7925_mlo_reassoc_min_interval_ms), 30000u, 600000u);
}

static unsigned int mt7925_mlo_rec_after_assoc_ms(void)
{
	unsigned int v = READ_ONCE(mt7925_mlo_reassoc_after_assoc_ms);

	return v ? clamp(v, 15000u, 300000u) : 0;
}

static struct mt7925_mlo_recovery_state *
mt7925_mlo_rec(struct ieee80211_vif *vif)
{
	return &((struct mt7925_mlo_vif *)vif->drv_priv)->recovery;
}

static u64 mt7925_mlo_rec_now_ms(void)
{
	return div_u64(ktime_get_ns(), NSEC_PER_MSEC);
}

/* True once an association was authorized after the previous request was made, that
 * is when the reassociation that request started has completed.
 */
static bool mt7925_mlo_rec_assoc_after_request(const struct mt7925_mlo_recovery_state *rs)
{
	return rs->reassoc_seen && rs->assoc_seen &&
	       rs->last_assoc_ms >= rs->last_reassoc_ms;
}

static bool mt7925_mlo_rec_reassoc_allowed(const struct mt7925_mlo_recovery_state *rs, u64 now)
{
	return mt7925_mlo_reassoc_allowed_cfg(rs->reassoc_seen ? now - rs->last_reassoc_ms : ~0ULL,
					      mt7925_mlo_recovery_min_interval_ms(),
					      mt7925_mlo_rec_after_assoc_ms(),
					      mt7925_mlo_rec_assoc_after_request(rs),
					      now - rs->last_assoc_ms);
}

static u64 mt7925_mlo_rec_reassoc_wait_ms(const struct mt7925_mlo_recovery_state *rs, u64 now)
{
	return mt7925_mlo_reassoc_wait_cfg(rs->reassoc_seen ? now - rs->last_reassoc_ms : ~0ULL,
					   mt7925_mlo_recovery_min_interval_ms(),
					   mt7925_mlo_rec_after_assoc_ms(),
					   mt7925_mlo_rec_assoc_after_request(rs),
					   now - rs->last_assoc_ms);
}

static void mt7925_mlo_identity_keep(struct ieee80211_vif *vif, const char *when);

/* A new association was authorized: the limiter may count from here. */
void mt7925_mlo_recovery_assoc_note(struct ieee80211_vif *vif)
{
	struct mt7925_mlo_recovery_state *rs = mt7925_mlo_rec(vif);

	if (!rs->initialized)
		return;
	rs->last_assoc_ms = mt7925_mlo_rec_now_ms();
	rs->assoc_seen = true;
	((struct mt7925_mlo_vif *)vif->drv_priv)->kept_lost = 0;
	mt7925_mlo_identity_keep(vif, "assoc");
}

/* Security-valid RX and TX packet counters of the whole MLD peer: every link's
 * WCID, retired ones included. Hardware showed the host keeps dispatching on the
 * retired link's WCID after the survivor mask was restored while the survivor's own
 * TX counter stood still, so a per-survivor TX count never shows the evidence.
 * Progress of the RX sum on any link means the radio is hearing the AP.
 */
static bool mt7925_mlo_rec_counters(struct ieee80211_vif *vif, u32 *rx, u32 *tx)
{
	struct ieee80211_sta *sta;
	struct mt792x_sta *msta;
	unsigned int link;
	bool ok = false;

	*rx = 0;
	*tx = 0;
	rcu_read_lock();
	sta = ieee80211_find_sta(vif, vif->cfg.ap_addr);
	msta = sta ? (struct mt792x_sta *)sta->drv_priv : NULL;
	for (link = 0; msta && link < IEEE80211_MLD_MAX_NUM_LINKS; link++) {
		struct mt792x_link_sta *mlink = mt792x_sta_link_rcu(msta, link);

		if (!mlink)
			continue;
		*rx += READ_ONCE(mlink->mlo_valid_rx_packets);
		*tx += READ_ONCE(mlink->wcid.stats.tx_packets);
		ok = true;
	}
	rcu_read_unlock();
	return ok;
}

static u64 mt7925_mlo_rec_epoch(struct mt792x_vif *mvif, bool *live)
{
	struct mt792x_mlo_completion *c = &mvif->mlo_completion;
	unsigned long flags;
	u64 epoch;

	spin_lock_irqsave(&c->lock, flags);
	*live = c->enabled;
	epoch = c->assoc_epoch;
	spin_unlock_irqrestore(&c->lock, flags);
	return epoch;
}

/* Wrapper 1.1 remembers the station's own address of every link id before it
 * leaves, and wrapper 2 puts them back first thing when the links are created
 * again (mt7925_mlo_addr_restore). mac80211 draws a new random address for
 * every link on every association; the AP and the steering memory both know
 * the station by those addresses, so a steer must come back as the same
 * station. Called before the leave, while the links still exist.
 */
/* Wrapper 1.1 keeps the identity of the first attempt (the 0x7 association):
 * the station MLD address and the address of every band. A steer never
 * overwrites it; only bands not yet known are filled in. It is dropped when the
 * interface goes away (Wi-Fi turned off frees the vif) or after the station
 * stayed disconnected longer than mlo_identity_hold_ms.
 */
static unsigned int mt7925_mlo_identity_hold_ms = 600000;
module_param_named(mlo_identity_hold_ms, mt7925_mlo_identity_hold_ms, uint, 0644);
MODULE_PARM_DESC(mlo_identity_hold_ms,
		 "MT7927 MLO: how long a disconnected station keeps its first-attempt MLD and band addresses (ms, default 600000)");

unsigned int mt7927_mlo_identity_hold_ms(void)
{
	return mt7925_mlo_identity_hold_ms;
}

static void mt7925_mlo_identity_drop(struct mt7925_mlo_vif *priv, const char *why)
{
	memset(priv->kept_addr, 0, sizeof(priv->kept_addr));
	eth_zero_addr(priv->kept_mld);
	priv->kept_lost = 0;
	priv->kept_full = false;
	printk(KERN_INFO "MLO_RECOVERY: identity dropped why=%s\n", why);
}

/* Wi-Fi turned off (the interface goes down): the identity is thrown away. */
void mt7925_mlo_identity_forget(struct ieee80211_vif *vif)
{
	struct mt7925_mlo_vif *priv = (struct mt7925_mlo_vif *)vif->drv_priv;

	if (is_valid_ether_addr(priv->kept_mld))
		mt7925_mlo_identity_drop(priv, "wifi_off");
}

static void mt7925_mlo_identity_keep(struct ieee80211_vif *vif, const char *when)
{
	struct mt7925_mlo_vif *priv = (struct mt7925_mlo_vif *)vif->drv_priv;
	unsigned int link_id, added = 0;

	if (!ieee80211_vif_is_mld(vif))
		return;
	if (priv->kept_lost &&
	    time_after(jiffies, priv->kept_lost + msecs_to_jiffies(mt7925_mlo_identity_hold_ms)))
		mt7925_mlo_identity_drop(priv, "long_disconnect");
	/* A new station MLD address makes the old band addresses foreign. */
	if (is_valid_ether_addr(priv->kept_mld) && !ether_addr_equal(priv->kept_mld, vif->addr))
		mt7925_mlo_identity_drop(priv, "mld_changed");
	if (!is_valid_ether_addr(priv->kept_mld))
		ether_addr_copy(priv->kept_mld, vif->addr);
	for (link_id = 0; link_id < IEEE80211_MLD_MAX_NUM_LINKS; link_id++) {
		struct ieee80211_bss_conf *conf;

		if (!(vif->valid_links & BIT(link_id)) ||
		    is_valid_ether_addr(priv->kept_addr[link_id]))
			continue;
		conf = mt792x_vif_to_bss_conf(vif, link_id);
		if (!conf || !is_valid_ether_addr(conf->addr) ||
		    ether_addr_equal(conf->addr, vif->addr)) {
			printk(KERN_INFO "MLO_RECOVERY: identity link=%u unreadable\n", link_id);
			continue;
		}
		ether_addr_copy(priv->kept_addr[link_id], conf->addr);
		added |= BIT(link_id);
	}
	/* only a genuine three-link association is the first-attempt reference */
	if (vif->valid_links == 0x7 && vif->cfg.assoc)
		priv->kept_full = true;
	printk(KERN_INFO "MLO_RECOVERY: identity %s added=%s mld=%pM link0=%pM link1=%pM link2=%pM\n",
	       when, added ? MT7925_MLO_LINKS(added) : "none", priv->kept_mld,
	       priv->kept_addr[0], priv->kept_addr[1], priv->kept_addr[2]);
}

/* The first-attempt 0x7 identity is held: the MLD address and all three band
 * addresses, still within the hold. Wrapper 4 keeps calling wrapper 1 on it in
 * any later association (pair, x5, x6 or anchor-only).
 */
bool mt7925_mlo_identity_held(struct ieee80211_vif *vif)
{
	struct mt7925_mlo_vif *priv = (struct mt7925_mlo_vif *)vif->drv_priv;
	unsigned int id;

	if (!priv->kept_full || !ether_addr_equal(priv->kept_mld, vif->addr))
		return false;
	if (priv->kept_lost &&
	    time_after(jiffies, priv->kept_lost + msecs_to_jiffies(mt7925_mlo_identity_hold_ms)))
		return false;
	for (id = 0; id < 3; id++)
		if (!is_valid_ether_addr(priv->kept_addr[id]))
			return false;
	return true;
}

/* Before the leave, while the links still exist. */
void mt7925_mlo_addr_remember(struct ieee80211_vif *vif)
{
	mt7925_mlo_identity_keep(vif, "leave");
}

/* Leave the AP cleanly before the reset. The reset drops the association
 * locally and never tells the AP, which then keeps the old station state until
 * its own timeout; the reassociation that follows can be answered as a stale
 * station (a class 2 deauth) when it comes back with the same link addresses.
 * The request makes mac80211 send a deauth (reason 3) and flush it out before
 * the association state drops, so waiting for that state is waiting for the
 * frame. Bounded: the reset follows regardless of the outcome. An association
 * that is already gone has nothing to leave.
 */
static void mt7925_mlo_recovery_clean_leave(struct ieee80211_vif *vif)
{
	unsigned long deadline = jiffies + msecs_to_jiffies(MT7925_MLO_REC_LEAVE_MS);

	/* Remember first: an association the AP already dropped still leaves
	 * the identity of whatever links remain; nothing is lost silently.
	 */
	mt7925_mlo_addr_remember(vif);
	if (!READ_ONCE(vif->cfg.assoc)) {
		printk(KERN_INFO "MLO_RECOVERY: clean_leave skipped, not associated\n");
		return;
	}
	ieee80211_disconnect(vif, false);
	while (READ_ONCE(vif->cfg.assoc) && time_before(jiffies, deadline))
		msleep(10);
	printk(KERN_INFO "MLO_RECOVERY: clean_leave assoc=%d\n",
	       READ_ONCE(vif->cfg.assoc));
}

static void mt7925_mlo_recovery_work(struct work_struct *work)
{
	struct mt7925_mlo_recovery_state *rs =
		container_of(to_delayed_work(work), struct mt7925_mlo_recovery_state, work);
	struct mt7925_mlo_vif *priv = container_of(rs, struct mt7925_mlo_vif, recovery);
	struct mt792x_vif *mvif = &priv->base;
	struct ieee80211_vif *vif = container_of((void *)mvif, struct ieee80211_vif, drv_priv);
	struct mt792x_dev *dev = mvif->phy->dev;
	enum mt7925_mlo_rec_action act;
	u64 now = mt7925_mlo_rec_now_ms(), epoch;
	u32 rx = 0, tx = 0;
	bool live;

	if (rs->reassoc_req) {
		rs->reassoc_req = false;
		printk(KERN_INFO "MLO_RECOVERY: action=reassoc previous=%s failed_target=%s why=%s\n",
		       MT7925_MLO_LINKS(rs->prev), MT7925_MLO_LINKS(rs->failed), mt7925_mlo_sev_why_name(rs->why));
		/* First caller: the pair being left is marked severe, then the station
		 * leaves cleanly and the firmware is reset; the second caller decides
		 * the pair at the new association. The reset leaves no radio-slot or
		 * peer state of the old pair behind (so the new pair comes up at its
		 * normal speed) and takes long enough for the AP to drop the old MLD.
		 */
		if (rs->failed)
			mt7925_mlo_severity_set_target(vif, rs->failed);
		mt7925_mlo_severity_mark_previous(vif, rs->prev, rs->why);
		mt7925_mlo_severity_ignore_notify(vif);
		mt7925_mlo_recovery_clean_leave(vif);
		rs->last_reset_ms = now;
		rs->reset_seen = true;
		mt792x_reset(&dev->mt76);
		return;
	}

	epoch = mt7925_mlo_rec_epoch(mvif, &live);
	if (!live || !vif->cfg.assoc) {
		/* Not an association we armed in: bind to an impossible epoch. */
		epoch = ~rs->policy.epoch;
	}
	if (!mt7925_mlo_rec_counters(vif, &rx, &tx)) {
		rx = rs->policy.rx_last;	/* peer gone: repeat the last sample */
		tx = rs->policy.tx_last;
		epoch = ~rs->policy.epoch;
	}

	act = mt7925_mlo_recovery_step(&rs->policy, rx, tx, now, epoch,
				       rs->reset_seen ? now - rs->last_reset_ms : ~0ULL);
	switch (act) {
	case MT7925_MLO_REC_WAIT:
		ieee80211_queue_delayed_work(mt76_hw(dev), &rs->work,
					     msecs_to_jiffies(MT7925_MLO_REC_POLL_MS));
		return;
	case MT7925_MLO_REC_RESET:
		printk(KERN_INFO "MLO_RECOVERY: action=reset link=%u previous=%s failed_target=%s rx=%u tx_delta=%u window_ms=%u\n",
		       rs->link, MT7925_MLO_LINKS(rs->prev), MT7925_MLO_LINKS(rs->failed), rx, tx - rs->policy.tx_mark,
		       MT7925_MLO_REC_WINDOW_MS);
		mt7927_mlo_pairs_note(vif, BIT(rs->link), -ENODATA,
				      "recovery_firmware_reset", false);
		/* First caller: the connection being left is the previous one, so that
		 * pair is marked severe before the reset; the second caller decides
		 * what to run afterwards.
		 */
		mt7925_mlo_severity_mark_previous(vif, rs->prev, MT7925_MLO_SEV_WHY_RX_DEAD);
		mt7925_mlo_severity_ignore_notify(vif);
		mt7925_mlo_recovery_clean_leave(vif);
		rs->last_reset_ms = now;
		rs->reset_seen = true;
		mt792x_reset(&dev->mt76);
		return;
	case MT7925_MLO_REC_BACKOFF:
		printk(KERN_INFO "MLO_RECOVERY: action=backoff link=%u reset_not_allowed\n", rs->link);
		return;
	case MT7925_MLO_REC_HEALTHY:
		printk(KERN_INFO "MLO_RECOVERY: action=healthy link=%u rx_progress=1\n", rs->link);
		return;
	case MT7925_MLO_REC_GIVE_UP:
		printk(KERN_INFO "MLO_RECOVERY: action=give_up link=%u no_tx_evidence\n", rs->link);
		return;
	case MT7925_MLO_REC_CANCEL:
	case MT7925_MLO_REC_IDLE:
	default:
		return;
	}
}

static void mt7925_mlo_recovery_retry_work(struct work_struct *work)
{
	struct mt7925_mlo_recovery_state *rs =
		container_of(to_delayed_work(work), struct mt7925_mlo_recovery_state, retry);
	struct mt7925_mlo_vif *priv = container_of(rs, struct mt7925_mlo_vif, recovery);
	struct ieee80211_vif *vif = container_of((void *)&priv->base, struct ieee80211_vif, drv_priv);

	mt7925_mlo_pair_eval_retry_run(vif);
}

/* A reassociation wrapper 1 asked for was refused for the backoff. The reason has not gone
 * away, so ask again once, when the backoff ends. Not a timer in the steady state: it exists
 * only after a refusal.
 */
void mt7925_mlo_recovery_retry_in(struct ieee80211_vif *vif, u64 ms)
{
	struct mt792x_vif *mvif = (void *)vif->drv_priv;
	struct mt7925_mlo_recovery_state *rs = mt7925_mlo_rec(vif);

	if (rs->initialized)
		ieee80211_queue_delayed_work(mt76_hw(mvif->phy->dev), &rs->retry, msecs_to_jiffies(ms));
}

void mt7925_mlo_recovery_retry_after_backoff(struct ieee80211_vif *vif)
{
	struct mt7925_mlo_recovery_state *rs = mt7925_mlo_rec(vif);
	u64 wait;

	if (!rs->initialized)
		return;
	wait = mt7925_mlo_rec_reassoc_wait_ms(rs, mt7925_mlo_rec_now_ms());
	mt7925_mlo_recovery_retry_in(vif, wait + 1000);
}

void mt7925_mlo_recovery_init(struct ieee80211_vif *vif)
{
	struct mt7925_mlo_recovery_state *rs = mt7925_mlo_rec(vif);

	if (rs->initialized)
		return;
	INIT_DELAYED_WORK(&rs->work, mt7925_mlo_recovery_work);
	rs->initialized = true;
	INIT_DELAYED_WORK(&rs->retry, mt7925_mlo_recovery_retry_work);
}

/* Arm after the survivor mask was restored. One survivor link is watched (the
 * lowest set bit); epoch is the association epoch the failure belongs to.
 */
void mt7925_mlo_recovery_arm_survivor(struct ieee80211_vif *vif, u16 survivors,
				      u16 failed, u16 prev, u64 epoch)
{
	struct mt792x_vif *mvif = (void *)vif->drv_priv;
	struct mt7925_mlo_recovery_state *rs = mt7925_mlo_rec(vif);
	u32 rx, tx;

	if (!rs->initialized || !survivors || !is_mt7927(&mvif->phy->dev->mt76))
		return;
	rs->link = __ffs(survivors);
	rs->failed = failed;
	rs->prev = prev;
	if (!mt7925_mlo_rec_counters(vif, &rx, &tx))
		return;
	mt7925_mlo_recovery_arm(&rs->policy, rx, tx, mt7925_mlo_rec_now_ms(), epoch);
	printk(KERN_INFO "MLO_RECOVERY: armed link=%u rx=%u tx=%u\n", rs->link, rx, tx);
	ieee80211_queue_delayed_work(mt76_hw(mvif->phy->dev), &rs->work,
				     msecs_to_jiffies(MT7925_MLO_REC_POLL_MS));
}

/* A transition failed at the grant stage while the radio is healthy: the
 * firmware answers no delta ACQUIRE next to a held survivor (either band) and
 * grants only through the JOIN built at association time, so the way back to a
 * full pair is one reassociation. Called with the wiphy lock held, so it only
 * queues the worker. Rate limited by the pure policy.
 */
int mt7925_mlo_recovery_request_reassoc(struct ieee80211_vif *vif, u16 prev, u16 failed,
					unsigned int why)
{
	struct mt792x_vif *mvif = (void *)vif->drv_priv;
	struct mt7925_mlo_recovery_state *rs = mt7925_mlo_rec(vif);
	u64 now = mt7925_mlo_rec_now_ms();
	bool live;
	u64 epoch;

	if (!rs->initialized || !is_mt7927(&mvif->phy->dev->mt76) || !vif->cfg.assoc)
		return -ENODEV;
	epoch = mt7925_mlo_rec_epoch(mvif, &live);
	if (!mt7925_mlo_rec_reassoc_allowed(rs, now)) {
		printk(KERN_INFO "MLO_RECOVERY: action=reassoc_backoff previous=%s failed_target=%s\n",
		       MT7925_MLO_LINKS(prev), MT7925_MLO_LINKS(failed));
		mt7927_steer_trace(mvif->phy->dev,
				   "reassociation limiter: %s -> %s refused, next request allowed in %llu ms",
				   MT7925_MLO_LINKS(prev), MT7925_MLO_LINKS(failed), mt7925_mlo_rec_reassoc_wait_ms(rs, now));
		return -EBUSY;
	}
	rs->prev = prev;
	rs->failed = failed;
	rs->why = why;
	rs->last_reassoc_ms = now;
	rs->reassoc_seen = true;
	rs->reassoc_epoch = live ? epoch : ~0ULL;
	rs->reassoc_req = true;
	cancel_delayed_work(&rs->work);
	ieee80211_queue_delayed_work(mt76_hw(mvif->phy->dev), &rs->work, 0);

	return 0;
}

/* A reassociation was requested in the current association. Bound to the
 * association epoch, so it is false again as soon as the new association starts.
 * Policy V2's validator uses it to skip a rollback that cannot be granted.
 */
bool mt7925_mlo_recovery_reassoc_pending(struct ieee80211_vif *vif)
{
	struct mt792x_vif *mvif = (void *)vif->drv_priv;
	struct mt7925_mlo_recovery_state *rs = mt7925_mlo_rec(vif);
	bool live;
	u64 epoch;

	if (!rs->initialized || !rs->reassoc_seen)
		return false;
	epoch = mt7925_mlo_rec_epoch(mvif, &live);
	return live && epoch == rs->reassoc_epoch;
}

/* The association went away while a watch was armed (atomic-safe). Do not drop
 * the watch: run its final evaluation now. Hardware showed the radio stays dead
 * after the disassociation, so TX-without-RX that was already seen still earns
 * the reset; the worker sees the changed epoch and the policy decides.
 */
void mt7925_mlo_recovery_assoc_lost(struct ieee80211_vif *vif)
{
	struct mt792x_vif *mvif = (void *)vif->drv_priv;
	struct mt7925_mlo_recovery_state *rs = mt7925_mlo_rec(vif);
	struct mt7925_mlo_vif *priv = (struct mt7925_mlo_vif *)vif->drv_priv;

	/* start the hold of the kept identity; reassociation clears it */
	if (!priv->kept_lost)
		priv->kept_lost = jiffies | 1;
	if (!rs->initialized || !rs->policy.armed)
		return;
	cancel_delayed_work(&rs->work);
	ieee80211_queue_delayed_work(mt76_hw(mvif->phy->dev), &rs->work, 0);
}

/* Teardown (wiphy held): the worker never takes the wiphy lock. */
void mt7925_mlo_recovery_stop(struct ieee80211_vif *vif)
{
	struct mt7925_mlo_recovery_state *rs = mt7925_mlo_rec(vif);

	if (rs->initialized) {
		cancel_delayed_work_sync(&rs->work);
		cancel_delayed_work_sync(&rs->retry);
	}
}
