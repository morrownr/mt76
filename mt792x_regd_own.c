// SPDX-License-Identifier: BSD-3-Clause-Clear

#include <linux/version.h>
#include <linux/ctype.h>
#include "mt792x.h"
#include "regdb_mt7927.h"

#if LINUX_VERSION_CODE >= KERNEL_VERSION(7, 0, 0)
#define MT792X_REGD_OWN_NO_PHY (NL80211_RRF_NO_HE | NL80211_RRF_NO_EHT | \
				NL80211_RRF_NO_UHR)
#else
#define MT792X_REGD_OWN_NO_PHY (NL80211_RRF_NO_HE | NL80211_RRF_NO_EHT)
#endif

bool mt792x_regd_own_active(struct mt792x_dev *dev)
{
	struct wiphy *wiphy = mt76_hw(dev)->wiphy;

	return dev->regd_own_push &&
	       (wiphy->regulatory_flags & REGULATORY_WIPHY_SELF_MANAGED);
}
EXPORT_SYMBOL_GPL(mt792x_regd_own_active);

static bool mt792x_regd_own_user_fixed(struct mt792x_dev *dev)
{
	return dev->regd_user_alpha2[0] &&
	       memcmp(dev->regd_user_alpha2, "00", 2);
}

static const struct ieee80211_regdomain *
mt792x_regd_own_find(const char *alpha2)
{
	const struct ieee80211_regdomain *regd = mt7927_regdb_lookup(alpha2);

	return regd ?: mt7927_regdb_lookup("00");
}

static int mt792x_regd_own_apply(struct mt792x_dev *dev, const char *alpha2,
				 enum environment_cap env)
{
	struct wiphy *wiphy = mt76_hw(dev)->wiphy;
	const struct ieee80211_regdomain *regd;
	struct mt76_dev *mdev = &dev->mt76;
	int ret;

	lockdep_assert_wiphy(wiphy);

	if (dev->hw_full_reset)
		return 0;

	regd = mt792x_regd_own_find(alpha2);
	if (!regd)
		return -EINVAL;

	dev->regd_own_busy = true;
	ret = regulatory_set_wiphy_regd(wiphy,
					(struct ieee80211_regdomain *)regd);
	dev->regd_own_busy = false;
	if (ret)
		return ret;

	memcpy(mdev->alpha2, regd->alpha2, 2);
	mdev->region = regd->dfs_region;
	dev->country_ie_env = env;
	dev->regd_change = true;

	if (dev->pm.suspended)
		return 0;

	return dev->regd_own_push(dev, mdev->alpha2, env);
}

static void mt792x_regd_own_work(struct wiphy *wiphy, struct wiphy_work *work)
{
	struct mt792x_dev *dev = container_of(work, struct mt792x_dev,
					      regd_own_work);
	struct mt76_dev *mdev = &dev->mt76;
	char alpha2[2];

	if (dev->hw_full_reset)
		return;

	if (dev->regd_own_resend) {
		dev->regd_own_resend = false;
		if (mdev->alpha2[0] && !dev->pm.suspended) {
			dev->regd_change = true;
			dev->regd_own_push(dev, mdev->alpha2,
					   dev->country_ie_env);
		}
	}

	memcpy(alpha2, dev->regd_own_pending, 2);
	memset(dev->regd_own_pending, 0, sizeof(dev->regd_own_pending));
	if (!alpha2[0])
		return;

	if (mt792x_regd_own_user_fixed(dev) ||
	    dev->regd_own_ie || !mt7927_regdb_lookup(alpha2) ||
	    !memcmp(alpha2, dev->mt76.alpha2, 2))
		return;

	mt792x_regd_own_apply(dev, alpha2, ENVIRON_ANY);
}

void mt792x_regd_own_notifier(struct mt792x_dev *dev,
				     struct regulatory_request *req)
{
	const struct ieee80211_regdomain *regd;
	struct mt76_dev *mdev = &dev->mt76;

	switch (req->initiator) {
	case NL80211_REGDOM_SET_BY_USER:
		dev->regd_user = true;
		memcpy(dev->regd_user_alpha2, req->alpha2, 2);
		dev->regd_own_ie = false;
		mt792x_regd_own_apply(dev, req->alpha2, ENVIRON_ANY);
		break;
	case NL80211_REGDOM_SET_BY_DRIVER:
		if (dev->regd_own_busy || dev->hw_full_reset)
			break;

		regd = mt792x_regd_own_find(req->alpha2);
		memcpy(mdev->alpha2, req->alpha2, 2);
		mdev->region = regd ? regd->dfs_region : NL80211_DFS_UNSET;
		dev->regd_change = true;

		if (dev->pm.suspended)
			break;

		dev->regd_own_push(dev, mdev->alpha2,
					   dev->country_ie_env);
		break;
	default:
		break;
	}
}
EXPORT_SYMBOL_GPL(mt792x_regd_own_notifier);

static u32
mt792x_regd_own_auto_bw(const struct ieee80211_regdomain *regd,
			unsigned int idx)
{
	const struct ieee80211_freq_range *range = &regd->reg_rules[idx].freq_range;
	const struct ieee80211_freq_range *tmp;
	u32 start_freq, end_freq;
	unsigned int no = idx;

	while (no) {
		tmp = &regd->reg_rules[--no].freq_range;
		if (tmp->end_freq_khz < range->start_freq_khz)
			break;
		range = tmp;
	}
	start_freq = range->start_freq_khz;

	range = &regd->reg_rules[idx].freq_range;
	no = idx;
	while (no < regd->n_reg_rules - 1) {
		tmp = &regd->reg_rules[++no].freq_range;
		if (tmp->start_freq_khz > range->end_freq_khz)
			break;
		range = tmp;
	}
	end_freq = range->end_freq_khz;

	return end_freq - start_freq;
}

static bool
mt792x_regd_own_chandef_ok(const struct ieee80211_regdomain *regd,
			   const struct cfg80211_chan_def *chandef)
{
	u32 width = nl80211_chan_width_to_mhz(chandef->width);
	u32 start, end, f, max_bw, ht40_flag = 0;
	unsigned int i;

	if (!chandef->chan)
		return true;

	width = max_t(u32, width, 20);
	start = MHZ_TO_KHZ(chandef->center_freq1) - MHZ_TO_KHZ(width) / 2;
	end = start + MHZ_TO_KHZ(width);

	if (width == 40)
		ht40_flag = chandef->center_freq1 > chandef->chan->center_freq ?
			    NL80211_RRF_NO_HT40PLUS : NL80211_RRF_NO_HT40MINUS;

	for (f = start; f < end; f += MHZ_TO_KHZ(20)) {
		const struct ieee80211_reg_rule *rule = NULL;

		for (i = 0; i < regd->n_reg_rules; i++) {
			const struct ieee80211_freq_range *r =
				&regd->reg_rules[i].freq_range;

			if (r->start_freq_khz <= f &&
			    r->end_freq_khz >= f + MHZ_TO_KHZ(20)) {
				rule = &regd->reg_rules[i];
				break;
			}
		}

		if (!rule)
			return false;

		if (rule->flags & MT792X_REGD_OWN_NO_PHY)
			return false;

		if (rule->flags & ht40_flag)
			return false;

		if (rule->flags & NL80211_RRF_AUTO_BW) {
			max_bw = mt792x_regd_own_auto_bw(regd, i);
		} else {
			max_bw = rule->freq_range.max_bandwidth_khz;
			if (rule->freq_range.start_freq_khz > start ||
			    rule->freq_range.end_freq_khz < end)
				return false;
		}

		if (max_bw < MHZ_TO_KHZ(width))
			return false;

		if ((width >= 320 && (rule->flags & NL80211_RRF_NO_320MHZ)) ||
		    (width >= 160 && (rule->flags & NL80211_RRF_NO_160MHZ)) ||
		    (width >= 80 && (rule->flags & NL80211_RRF_NO_80MHZ)) ||
		    (width >= 40 &&
		     (rule->flags & NL80211_RRF_NO_HT40) == NL80211_RRF_NO_HT40))
			return false;
	}

	return true;
}

void mt792x_regd_own_assoc(struct ieee80211_hw *hw, struct ieee80211_vif *vif,
			   u64 changed)
{
	struct mt792x_dev *dev = mt792x_hw_dev(hw);
	const struct ieee80211_regdomain *regd;
	enum environment_cap env = ENVIRON_ANY;
	struct mt76_dev *mdev = &dev->mt76;
	struct ieee80211_bss_conf *conf;
	const struct element *elem;
	unsigned int link_id;
	unsigned long links;
	bool found = false;
	char alpha2[2];

	if (!(changed & BSS_CHANGED_ASSOC) ||
	    vif->type != NL80211_IFTYPE_STATION || !vif->cfg.assoc ||
	    !mt792x_regd_own_active(dev) || dev->hw_full_reset ||
	    mt792x_regd_own_user_fixed(dev) || dev->regd_own_ie)
		return;

	if (mdev->alpha2[0] && memcmp(mdev->alpha2, "00", 2))
		return;

	links = ieee80211_vif_is_mld(vif) ? vif->valid_links : BIT(0);

	for_each_set_bit(link_id, &links, IEEE80211_MLD_MAX_NUM_LINKS) {
		conf = link_conf_dereference_protected(vif, link_id);
		if (!conf || !conf->bss)
			continue;

		rcu_read_lock();
		elem = ieee80211_bss_get_elem(conf->bss, WLAN_EID_COUNTRY);
		if (elem && elem->datalen >= 3 &&
		    isalpha(elem->data[0]) && isalpha(elem->data[1])) {
			alpha2[0] = toupper(elem->data[0]);
			alpha2[1] = toupper(elem->data[1]);
			if (elem->data[2] == 'I')
				env = ENVIRON_INDOOR;
			else if (elem->data[2] == 'O')
				env = ENVIRON_OUTDOOR;
			found = true;
		}
		rcu_read_unlock();

		if (found)
			break;
	}

	if (!found)
		return;

	regd = mt7927_regdb_lookup(alpha2);
	if (!regd || !memcmp(regd->alpha2, "00", 2))
		return;

	for_each_set_bit(link_id, &links, IEEE80211_MLD_MAX_NUM_LINKS) {
		conf = link_conf_dereference_protected(vif, link_id);
		if (!conf)
			continue;

		if (!mt792x_regd_own_chandef_ok(regd, &conf->chanreq.oper)) {
			dev_info(mdev->dev,
				 "regd: country IE %c%c skipped, link %u channel %u would be lost\n",
				 alpha2[0], alpha2[1], link_id,
				 conf->chanreq.oper.chan->center_freq);
			return;
		}
	}

	if (!mt792x_regd_own_apply(dev, alpha2, env))
		dev->regd_own_ie = true;
}
EXPORT_SYMBOL_GPL(mt792x_regd_own_assoc);

void mt792x_regd_own_reset(struct mt792x_phy *phy)
{
	struct mt792x_dev *dev = phy->dev;

	if (dev->hw_full_reset || !mt792x_regd_own_active(dev))
		return;

	dev->regd_own_resend = true;
	wiphy_work_queue(mt76_hw(dev)->wiphy, &dev->regd_own_work);
}
EXPORT_SYMBOL_GPL(mt792x_regd_own_reset);

int mt792x_regd_own_init(struct mt792x_phy *phy,
			 int (*push)(struct mt792x_dev *dev, u8 *alpha2,
				     enum environment_cap env))
{
	struct wiphy *wiphy = phy->mt76->hw->wiphy;
	const struct ieee80211_regdomain *regd;
	struct mt792x_dev *dev = phy->dev;

	if (wiphy->registered)
		return 0;

	regd = mt792x_regd_own_find("00");
	if (!regd)
		return -EINVAL;

	dev->regd_own_push = push;
	wiphy_work_init(&dev->regd_own_work, mt792x_regd_own_work);
	wiphy->regulatory_flags |= REGULATORY_WIPHY_SELF_MANAGED |
				   REGULATORY_DISABLE_BEACON_HINTS;
	wiphy->flags |= WIPHY_FLAG_NOTIFY_REGDOM_BY_DRIVER;

	return regulatory_set_wiphy_regd(wiphy,
					 (struct ieee80211_regdomain *)regd);
}
EXPORT_SYMBOL_GPL(mt792x_regd_own_init);

int mt792x_regd_own_hint(struct mt792x_dev *dev, const char *alpha2)
{
	struct mt76_dev *mdev = &dev->mt76;

	if (mt792x_regd_own_user_fixed(dev) || dev->regd_own_ie)
		return -EINVAL;

	if ((mdev->alpha2[0] && mdev->alpha2[0] != '0') &&
	    (mdev->alpha2[1] && mdev->alpha2[1] != '0'))
		return 0;

	if (!memcmp(alpha2, mdev->alpha2, 2))
		return 0;

	memcpy(dev->regd_own_pending, alpha2, 2);
	wiphy_work_queue(mt76_hw(dev)->wiphy, &dev->regd_own_work);

	return 0;
}
EXPORT_SYMBOL_GPL(mt792x_regd_own_hint);
