#include "regdb_mt7927.h"

static const struct ieee80211_regdomain mt7927_regd_00 = {
	.n_reg_rules = 9,
	.alpha2 = "00",
	.dfs_region = NL80211_DFS_UNSET,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 755000,
				.end_freq_khz = 928000,
				.max_bandwidth_khz = 2000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_IR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2472000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 2457000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 2474000,
				.end_freq_khz = 2494000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OFDM | NL80211_RRF_NO_IR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_NO_IR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_IR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57240000,
				.end_freq_khz = 63720000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 0,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_AD = {
	.n_reg_rules = 8,
	.alpha2 = "AD",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_AE = {
	.n_reg_rules = 6,
	.alpha2 = "AE",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_AF = {
	.n_reg_rules = 4,
	.alpha2 = "AF",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_AI = {
	.n_reg_rules = 4,
	.alpha2 = "AI",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_AL = {
	.n_reg_rules = 7,
	.alpha2 = "AL",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_AM = {
	.n_reg_rules = 3,
	.alpha2 = "AM",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_AN = {
	.n_reg_rules = 5,
	.alpha2 = "AN",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_AR = {
	.n_reg_rules = 9,
	.alpha2 = "AR",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 5945000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6585000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1550,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6585000,
				.end_freq_khz = 6745000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1450,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6745000,
				.end_freq_khz = 7125000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_AS = {
	.n_reg_rules = 9,
	.alpha2 = "AS",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2472000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 5945000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6585000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1550,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6585000,
				.end_freq_khz = 6745000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1450,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6745000,
				.end_freq_khz = 7125000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_AT = {
	.n_reg_rules = 8,
	.alpha2 = "AT",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 71000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_AU = {
	.n_reg_rules = 11,
	.alpha2 = "AU",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 915000,
				.end_freq_khz = 928000,
				.max_bandwidth_khz = 8000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3602,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5600000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5650000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5730000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3602,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5835000,
				.end_freq_khz = 5855000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5850000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6585000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 71000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_AW = {
	.n_reg_rules = 5,
	.alpha2 = "AW",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_AZ = {
	.n_reg_rules = 4,
	.alpha2 = "AZ",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1800,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1800,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_BA = {
	.n_reg_rules = 8,
	.alpha2 = "BA",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_BB = {
	.n_reg_rules = 4,
	.alpha2 = "BB",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_BD = {
	.n_reg_rules = 2,
	.alpha2 = "BD",
	.dfs_region = NL80211_DFS_JP,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_BE = {
	.n_reg_rules = 8,
	.alpha2 = "BE",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_BF = {
	.n_reg_rules = 5,
	.alpha2 = "BF",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_BG = {
	.n_reg_rules = 8,
	.alpha2 = "BG",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_BH = {
	.n_reg_rules = 7,
	.alpha2 = "BH",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_BL = {
	.n_reg_rules = 5,
	.alpha2 = "BL",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_BM = {
	.n_reg_rules = 5,
	.alpha2 = "BM",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2472000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_BN = {
	.n_reg_rules = 6,
	.alpha2 = "BN",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5730000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3602,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_BO = {
	.n_reg_rules = 3,
	.alpha2 = "BO",
	.dfs_region = NL80211_DFS_JP,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_BR = {
	.n_reg_rules = 8,
	.alpha2 = "BR",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_AUTO_BW | NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 7125000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 71000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_BS = {
	.n_reg_rules = 5,
	.alpha2 = "BS",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_BT = {
	.n_reg_rules = 4,
	.alpha2 = "BT",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_BW = {
	.n_reg_rules = 6,
	.alpha2 = "BW",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_BY = {
	.n_reg_rules = 4,
	.alpha2 = "BY",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_BZ = {
	.n_reg_rules = 2,
	.alpha2 = "BZ",
	.dfs_region = NL80211_DFS_JP,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_CA = {
	.n_reg_rules = 12,
	.alpha2 = "CA",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3602,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5730000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3602,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5835000,
				.end_freq_khz = 5855000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5850000,
				.end_freq_khz = 5895000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 5945000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6265000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1500,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6265000,
				.end_freq_khz = 6585000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1600,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6585000,
				.end_freq_khz = 6745000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1500,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6745000,
				.end_freq_khz = 7125000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_CF = {
	.n_reg_rules = 5,
	.alpha2 = "CF",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_CH = {
	.n_reg_rules = 8,
	.alpha2 = "CH",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 71000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_CI = {
	.n_reg_rules = 5,
	.alpha2 = "CI",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_CL = {
	.n_reg_rules = 6,
	.alpha2 = "CL",
	.dfs_region = NL80211_DFS_JP,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 5945000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1550,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_CN = {
	.n_reg_rules = 7,
	.alpha2 = "CN",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3300,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57240000,
				.end_freq_khz = 59400000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2800,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 59400000,
				.end_freq_khz = 63720000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4400,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 63720000,
				.end_freq_khz = 65880000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2800,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_CO = {
	.n_reg_rules = 9,
	.alpha2 = "CO",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 5945000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6585000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1550,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6585000,
				.end_freq_khz = 6745000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1450,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6745000,
				.end_freq_khz = 7125000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_CR = {
	.n_reg_rules = 10,
	.alpha2 = "CR",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3600,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5730000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3600,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5835000,
				.end_freq_khz = 5855000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3600,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5850000,
				.end_freq_khz = 5895000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3600,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5895000,
				.end_freq_khz = 5925000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 7125000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 71000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4300,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_CU = {
	.n_reg_rules = 5,
	.alpha2 = "CU",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_NO_IR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_IR,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_CX = {
	.n_reg_rules = 5,
	.alpha2 = "CX",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_CY = {
	.n_reg_rules = 8,
	.alpha2 = "CY",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_CZ = {
	.n_reg_rules = 8,
	.alpha2 = "CZ",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_DE = {
	.n_reg_rules = 8,
	.alpha2 = "DE",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_DK = {
	.n_reg_rules = 8,
	.alpha2 = "DK",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_DM = {
	.n_reg_rules = 4,
	.alpha2 = "DM",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2472000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_DO = {
	.n_reg_rules = 7,
	.alpha2 = "DO",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2472000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 5945000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1500,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6585000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1550,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6585000,
				.end_freq_khz = 7125000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1500,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_DZ = {
	.n_reg_rules = 4,
	.alpha2 = "DZ",
	.dfs_region = NL80211_DFS_JP,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5670000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_EC = {
	.n_reg_rules = 6,
	.alpha2 = "EC",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1698,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2096,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2096,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2096,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_EE = {
	.n_reg_rules = 10,
	.alpha2 = "EE",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 863000,
				.end_freq_khz = 868000,
				.max_bandwidth_khz = 1000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 915800,
				.end_freq_khz = 919400,
				.max_bandwidth_khz = 1000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_AUTO_BW | NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 71000000,
				.max_bandwidth_khz = 8640000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_EG = {
	.n_reg_rules = 5,
	.alpha2 = "EG",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_ES = {
	.n_reg_rules = 8,
	.alpha2 = "ES",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_ET = {
	.n_reg_rules = 4,
	.alpha2 = "ET",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_FI = {
	.n_reg_rules = 8,
	.alpha2 = "FI",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_FM = {
	.n_reg_rules = 5,
	.alpha2 = "FM",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2472000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_FO = {
	.n_reg_rules = 5,
	.alpha2 = "FO",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_FR = {
	.n_reg_rules = 8,
	.alpha2 = "FR",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 71000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_GB = {
	.n_reg_rules = 7,
	.alpha2 = "GB",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 71000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_GD = {
	.n_reg_rules = 5,
	.alpha2 = "GD",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2472000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_GE = {
	.n_reg_rules = 5,
	.alpha2 = "GE",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1800,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1800,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_GF = {
	.n_reg_rules = 5,
	.alpha2 = "GF",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_GH = {
	.n_reg_rules = 5,
	.alpha2 = "GH",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_GI = {
	.n_reg_rules = 5,
	.alpha2 = "GI",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_GL = {
	.n_reg_rules = 4,
	.alpha2 = "GL",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_GP = {
	.n_reg_rules = 5,
	.alpha2 = "GP",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_GR = {
	.n_reg_rules = 8,
	.alpha2 = "GR",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_GT = {
	.n_reg_rules = 11,
	.alpha2 = "GT",
	.dfs_region = NL80211_DFS_UNSET,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6425000,
				.end_freq_khz = 6525000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6525000,
				.end_freq_khz = 6875000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2176,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6865000,
				.end_freq_khz = 6885000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2176,
			},
			.flags = NL80211_RRF_AUTO_BW | NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 6875000,
				.end_freq_khz = 7125000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2176,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_GU = {
	.n_reg_rules = 9,
	.alpha2 = "GU",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2472000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 5945000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6585000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1550,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6585000,
				.end_freq_khz = 6745000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1450,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6745000,
				.end_freq_khz = 7125000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_GY = {
	.n_reg_rules = 5,
	.alpha2 = "GY",
	.dfs_region = NL80211_DFS_UNSET,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_HK = {
	.n_reg_rules = 6,
	.alpha2 = "HK",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3600,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5730000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3600,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_HN = {
	.n_reg_rules = 8,
	.alpha2 = "HN",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 5945000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1550,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57240000,
				.end_freq_khz = 71000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_HR = {
	.n_reg_rules = 8,
	.alpha2 = "HR",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_HT = {
	.n_reg_rules = 5,
	.alpha2 = "HT",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2472000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_HU = {
	.n_reg_rules = 8,
	.alpha2 = "HU",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_ID = {
	.n_reg_rules = 5,
	.alpha2 = "ID",
	.dfs_region = NL80211_DFS_UNSET,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5825000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 64000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_IE = {
	.n_reg_rules = 8,
	.alpha2 = "IE",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_IL = {
	.n_reg_rules = 7,
	.alpha2 = "IL",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_AUTO_BW | NL80211_RRF_DFS | NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_IM = {
	.n_reg_rules = 5,
	.alpha2 = "IM",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_IN = {
	.n_reg_rules = 7,
	.alpha2 = "IN",
	.dfs_region = NL80211_DFS_UNSET,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_IR = {
	.n_reg_rules = 3,
	.alpha2 = "IR",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_IS = {
	.n_reg_rules = 8,
	.alpha2 = "IS",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_IT = {
	.n_reg_rules = 8,
	.alpha2 = "IT",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_JM = {
	.n_reg_rules = 5,
	.alpha2 = "JM",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_JO = {
	.n_reg_rules = 8,
	.alpha2 = "JO",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 71000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_JP = {
	.n_reg_rules = 8,
	.alpha2 = "JP",
	.dfs_region = NL80211_DFS_JP,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 2474000,
				.end_freq_khz = 2494000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OFDM,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 4910000,
				.end_freq_khz = 4990000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_KE = {
	.n_reg_rules = 7,
	.alpha2 = "KE",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3301,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_KH = {
	.n_reg_rules = 4,
	.alpha2 = "KH",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_KN = {
	.n_reg_rules = 5,
	.alpha2 = "KN",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5815000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_KP = {
	.n_reg_rules = 5,
	.alpha2 = "KP",
	.dfs_region = NL80211_DFS_JP,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5630000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5815000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_KR = {
	.n_reg_rules = 11,
	.alpha2 = "KR",
	.dfs_region = NL80211_DFS_JP,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5230000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5230000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1800,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6425000,
				.end_freq_khz = 6585000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1550,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6585000,
				.end_freq_khz = 7125000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1500,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4300,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_KW = {
	.n_reg_rules = 5,
	.alpha2 = "KW",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5825000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_KY = {
	.n_reg_rules = 8,
	.alpha2 = "KY",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 5945000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1550,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 71000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_KZ = {
	.n_reg_rules = 8,
	.alpha2 = "KZ",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_LB = {
	.n_reg_rules = 5,
	.alpha2 = "LB",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_LC = {
	.n_reg_rules = 5,
	.alpha2 = "LC",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5815000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_LI = {
	.n_reg_rules = 8,
	.alpha2 = "LI",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_LK = {
	.n_reg_rules = 6,
	.alpha2 = "LK",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW | NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_LS = {
	.n_reg_rules = 4,
	.alpha2 = "LS",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_LT = {
	.n_reg_rules = 8,
	.alpha2 = "LT",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_LU = {
	.n_reg_rules = 8,
	.alpha2 = "LU",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_LV = {
	.n_reg_rules = 8,
	.alpha2 = "LV",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_MA = {
	.n_reg_rules = 4,
	.alpha2 = "MA",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_MC = {
	.n_reg_rules = 7,
	.alpha2 = "MC",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_MD = {
	.n_reg_rules = 7,
	.alpha2 = "MD",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_ME = {
	.n_reg_rules = 7,
	.alpha2 = "ME",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_MF = {
	.n_reg_rules = 5,
	.alpha2 = "MF",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_MH = {
	.n_reg_rules = 5,
	.alpha2 = "MH",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2472000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_MK = {
	.n_reg_rules = 8,
	.alpha2 = "MK",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_MN = {
	.n_reg_rules = 6,
	.alpha2 = "MN",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_MO = {
	.n_reg_rules = 7,
	.alpha2 = "MO",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_MP = {
	.n_reg_rules = 9,
	.alpha2 = "MP",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2472000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 5945000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6585000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1550,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6585000,
				.end_freq_khz = 6745000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1450,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6745000,
				.end_freq_khz = 7125000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_MQ = {
	.n_reg_rules = 5,
	.alpha2 = "MQ",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_MR = {
	.n_reg_rules = 4,
	.alpha2 = "MR",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_MT = {
	.n_reg_rules = 8,
	.alpha2 = "MT",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_MU = {
	.n_reg_rules = 6,
	.alpha2 = "MU",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_MV = {
	.n_reg_rules = 4,
	.alpha2 = "MV",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_MW = {
	.n_reg_rules = 4,
	.alpha2 = "MW",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_MX = {
	.n_reg_rules = 6,
	.alpha2 = "MX",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_MY = {
	.n_reg_rules = 6,
	.alpha2 = "MY",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2500000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5650000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_NA = {
	.n_reg_rules = 8,
	.alpha2 = "NA",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2100,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2100,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_NG = {
	.n_reg_rules = 3,
	.alpha2 = "NG",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_NI = {
	.n_reg_rules = 5,
	.alpha2 = "NI",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2472000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_NL = {
	.n_reg_rules = 8,
	.alpha2 = "NL",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_NO = {
	.n_reg_rules = 8,
	.alpha2 = "NO",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 71000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_NP = {
	.n_reg_rules = 4,
	.alpha2 = "NP",
	.dfs_region = NL80211_DFS_JP,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_NZ = {
	.n_reg_rules = 7,
	.alpha2 = "NZ",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3600,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3600,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 71000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_OM = {
	.n_reg_rules = 6,
	.alpha2 = "OM",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_PA = {
	.n_reg_rules = 7,
	.alpha2 = "PA",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3600,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3600,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3600,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 64000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4300,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_PE = {
	.n_reg_rules = 9,
	.alpha2 = "PE",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 5945000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6585000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1550,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6585000,
				.end_freq_khz = 6745000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1450,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6745000,
				.end_freq_khz = 7125000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_PF = {
	.n_reg_rules = 5,
	.alpha2 = "PF",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_PG = {
	.n_reg_rules = 5,
	.alpha2 = "PG",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_PH = {
	.n_reg_rules = 8,
	.alpha2 = "PH",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_PK = {
	.n_reg_rules = 3,
	.alpha2 = "PK",
	.dfs_region = NL80211_DFS_UNSET,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2500000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_PL = {
	.n_reg_rules = 8,
	.alpha2 = "PL",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_PM = {
	.n_reg_rules = 4,
	.alpha2 = "PM",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_PR = {
	.n_reg_rules = 9,
	.alpha2 = "PR",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2472000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 5945000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6585000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1550,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6585000,
				.end_freq_khz = 6745000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1450,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6745000,
				.end_freq_khz = 7125000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_PT = {
	.n_reg_rules = 8,
	.alpha2 = "PT",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_PW = {
	.n_reg_rules = 5,
	.alpha2 = "PW",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2472000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_PY = {
	.n_reg_rules = 6,
	.alpha2 = "PY",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_QA = {
	.n_reg_rules = 8,
	.alpha2 = "QA",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_RE = {
	.n_reg_rules = 5,
	.alpha2 = "RE",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_RO = {
	.n_reg_rules = 8,
	.alpha2 = "RO",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_RS = {
	.n_reg_rules = 10,
	.alpha2 = "RS",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW | NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5835000,
				.end_freq_khz = 5855000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW | NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5850000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_RU = {
	.n_reg_rules = 5,
	.alpha2 = "RU",
	.dfs_region = NL80211_DFS_UNSET,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5650000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_RW = {
	.n_reg_rules = 5,
	.alpha2 = "RW",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_SA = {
	.n_reg_rules = 5,
	.alpha2 = "SA",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 7125000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_SE = {
	.n_reg_rules = 8,
	.alpha2 = "SE",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_SG = {
	.n_reg_rules = 7,
	.alpha2 = "SG",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_SI = {
	.n_reg_rules = 8,
	.alpha2 = "SI",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_SK = {
	.n_reg_rules = 8,
	.alpha2 = "SK",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_SM = {
	.n_reg_rules = 5,
	.alpha2 = "SM",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_SN = {
	.n_reg_rules = 5,
	.alpha2 = "SN",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_SR = {
	.n_reg_rules = 4,
	.alpha2 = "SR",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_SV = {
	.n_reg_rules = 8,
	.alpha2 = "SV",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 5945000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6585000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1550,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6585000,
				.end_freq_khz = 6745000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1450,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6745000,
				.end_freq_khz = 7125000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_SX = {
	.n_reg_rules = 7,
	.alpha2 = "SX",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1698,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2100,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_SY = {
	.n_reg_rules = 9,
	.alpha2 = "SY",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_AUTO_BW | NL80211_RRF_DFS | NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5835000,
				.end_freq_khz = 5855000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_AUTO_BW | NL80211_RRF_DFS | NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5850000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_TC = {
	.n_reg_rules = 5,
	.alpha2 = "TC",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_TD = {
	.n_reg_rules = 4,
	.alpha2 = "TD",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_TG = {
	.n_reg_rules = 5,
	.alpha2 = "TG",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_TH = {
	.n_reg_rules = 6,
	.alpha2 = "TH",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_TN = {
	.n_reg_rules = 4,
	.alpha2 = "TN",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_TR = {
	.n_reg_rules = 6,
	.alpha2 = "TR",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_TT = {
	.n_reg_rules = 5,
	.alpha2 = "TT",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_TW = {
	.n_reg_rules = 7,
	.alpha2 = "TW",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_TZ = {
	.n_reg_rules = 7,
	.alpha2 = "TZ",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_UA = {
	.n_reg_rules = 8,
	.alpha2 = "UA",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_UG = {
	.n_reg_rules = 5,
	.alpha2 = "UG",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_US = {
	.n_reg_rules = 15,
	.alpha2 = "US",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 902000,
				.end_freq_khz = 904000,
				.max_bandwidth_khz = 2000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 904000,
				.end_freq_khz = 920000,
				.max_bandwidth_khz = 16000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 920000,
				.end_freq_khz = 928000,
				.max_bandwidth_khz = 8000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2472000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5730000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5835000,
				.end_freq_khz = 5855000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_AUTO_BW | NL80211_RRF_NO_IR | NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5850000,
				.end_freq_khz = 5895000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 5945000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6585000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1550,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6585000,
				.end_freq_khz = 6745000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1450,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6745000,
				.end_freq_khz = 7125000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57240000,
				.end_freq_khz = 71000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_UY = {
	.n_reg_rules = 4,
	.alpha2 = "UY",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_UZ = {
	.n_reg_rules = 3,
	.alpha2 = "UZ",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_VA = {
	.n_reg_rules = 5,
	.alpha2 = "VA",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_VC = {
	.n_reg_rules = 4,
	.alpha2 = "VC",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_VE = {
	.n_reg_rules = 4,
	.alpha2 = "VE",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_VI = {
	.n_reg_rules = 9,
	.alpha2 = "VI",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2472000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 5945000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6585000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1550,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6585000,
				.end_freq_khz = 6745000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1450,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 6745000,
				.end_freq_khz = 7125000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1200,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_NO_IR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_VN = {
	.n_reg_rules = 8,
	.alpha2 = "VN",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2698,
			},
			.flags = NL80211_RRF_AUTO_BW | NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5850000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2301,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 57000000,
				.end_freq_khz = 66000000,
				.max_bandwidth_khz = 2160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 4000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_VU = {
	.n_reg_rules = 5,
	.alpha2 = "VU",
	.dfs_region = NL80211_DFS_FCC,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1700,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2400,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5735000,
				.end_freq_khz = 5835000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 3000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_WF = {
	.n_reg_rules = 5,
	.alpha2 = "WF",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_WS = {
	.n_reg_rules = 4,
	.alpha2 = "WS",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_YE = {
	.n_reg_rules = 1,
	.alpha2 = "YE",
	.dfs_region = NL80211_DFS_UNSET,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_YT = {
	.n_reg_rules = 5,
	.alpha2 = "YT",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5945000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_ZA = {
	.n_reg_rules = 7,
	.alpha2 = "ZA",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2400000,
				.end_freq_khz = 2483500,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5150000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5350000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_NO_OUTDOOR | NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5470000,
				.end_freq_khz = 5725000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5710000,
				.end_freq_khz = 5730000,
				.max_bandwidth_khz = 20000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},

		{
			.freq_range = {
				.start_freq_khz = 5725000,
				.end_freq_khz = 5875000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 1397,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5925000,
				.end_freq_khz = 6425000,
				.max_bandwidth_khz = 320000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2300,
			},
			.flags = NL80211_RRF_NO_OUTDOOR,
			.dfs_cac_ms = 0,
		},
	},
};

static const struct ieee80211_regdomain mt7927_regd_ZW = {
	.n_reg_rules = 4,
	.alpha2 = "ZW",
	.dfs_region = NL80211_DFS_ETSI,
	.reg_rules = {
		{
			.freq_range = {
				.start_freq_khz = 2402000,
				.end_freq_khz = 2482000,
				.max_bandwidth_khz = 40000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = 0,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5170000,
				.end_freq_khz = 5250000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5250000,
				.end_freq_khz = 5330000,
				.max_bandwidth_khz = 80000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2000,
			},
			.flags = NL80211_RRF_DFS | NL80211_RRF_AUTO_BW,
			.dfs_cac_ms = 0,
		},
		{
			.freq_range = {
				.start_freq_khz = 5490000,
				.end_freq_khz = 5710000,
				.max_bandwidth_khz = 160000,
			},
			.power_rule = {
				.max_antenna_gain = 0,
				.max_eirp = 2700,
			},
			.flags = NL80211_RRF_DFS,
			.dfs_cac_ms = 0,
		},
	},
};

const struct mt7927_regdb_entry mt7927_regdb[] = {
	{ { '0', '0' }, &mt7927_regd_00 },
	{ { 'A', 'D' }, &mt7927_regd_AD },
	{ { 'A', 'E' }, &mt7927_regd_AE },
	{ { 'A', 'F' }, &mt7927_regd_AF },
	{ { 'A', 'I' }, &mt7927_regd_AI },
	{ { 'A', 'L' }, &mt7927_regd_AL },
	{ { 'A', 'M' }, &mt7927_regd_AM },
	{ { 'A', 'N' }, &mt7927_regd_AN },
	{ { 'A', 'R' }, &mt7927_regd_AR },
	{ { 'A', 'S' }, &mt7927_regd_AS },
	{ { 'A', 'T' }, &mt7927_regd_AT },
	{ { 'A', 'U' }, &mt7927_regd_AU },
	{ { 'A', 'W' }, &mt7927_regd_AW },
	{ { 'A', 'Z' }, &mt7927_regd_AZ },
	{ { 'B', 'A' }, &mt7927_regd_BA },
	{ { 'B', 'B' }, &mt7927_regd_BB },
	{ { 'B', 'D' }, &mt7927_regd_BD },
	{ { 'B', 'E' }, &mt7927_regd_BE },
	{ { 'B', 'F' }, &mt7927_regd_BF },
	{ { 'B', 'G' }, &mt7927_regd_BG },
	{ { 'B', 'H' }, &mt7927_regd_BH },
	{ { 'B', 'L' }, &mt7927_regd_BL },
	{ { 'B', 'M' }, &mt7927_regd_BM },
	{ { 'B', 'N' }, &mt7927_regd_BN },
	{ { 'B', 'O' }, &mt7927_regd_BO },
	{ { 'B', 'R' }, &mt7927_regd_BR },
	{ { 'B', 'S' }, &mt7927_regd_BS },
	{ { 'B', 'T' }, &mt7927_regd_BT },
	{ { 'B', 'W' }, &mt7927_regd_BW },
	{ { 'B', 'Y' }, &mt7927_regd_BY },
	{ { 'B', 'Z' }, &mt7927_regd_BZ },
	{ { 'C', 'A' }, &mt7927_regd_CA },
	{ { 'C', 'F' }, &mt7927_regd_CF },
	{ { 'C', 'H' }, &mt7927_regd_CH },
	{ { 'C', 'I' }, &mt7927_regd_CI },
	{ { 'C', 'L' }, &mt7927_regd_CL },
	{ { 'C', 'N' }, &mt7927_regd_CN },
	{ { 'C', 'O' }, &mt7927_regd_CO },
	{ { 'C', 'R' }, &mt7927_regd_CR },
	{ { 'C', 'U' }, &mt7927_regd_CU },
	{ { 'C', 'X' }, &mt7927_regd_CX },
	{ { 'C', 'Y' }, &mt7927_regd_CY },
	{ { 'C', 'Z' }, &mt7927_regd_CZ },
	{ { 'D', 'E' }, &mt7927_regd_DE },
	{ { 'D', 'K' }, &mt7927_regd_DK },
	{ { 'D', 'M' }, &mt7927_regd_DM },
	{ { 'D', 'O' }, &mt7927_regd_DO },
	{ { 'D', 'Z' }, &mt7927_regd_DZ },
	{ { 'E', 'C' }, &mt7927_regd_EC },
	{ { 'E', 'E' }, &mt7927_regd_EE },
	{ { 'E', 'G' }, &mt7927_regd_EG },
	{ { 'E', 'S' }, &mt7927_regd_ES },
	{ { 'E', 'T' }, &mt7927_regd_ET },
	{ { 'F', 'I' }, &mt7927_regd_FI },
	{ { 'F', 'M' }, &mt7927_regd_FM },
	{ { 'F', 'O' }, &mt7927_regd_FO },
	{ { 'F', 'R' }, &mt7927_regd_FR },
	{ { 'G', 'B' }, &mt7927_regd_GB },
	{ { 'G', 'D' }, &mt7927_regd_GD },
	{ { 'G', 'E' }, &mt7927_regd_GE },
	{ { 'G', 'F' }, &mt7927_regd_GF },
	{ { 'G', 'H' }, &mt7927_regd_GH },
	{ { 'G', 'I' }, &mt7927_regd_GI },
	{ { 'G', 'L' }, &mt7927_regd_GL },
	{ { 'G', 'P' }, &mt7927_regd_GP },
	{ { 'G', 'R' }, &mt7927_regd_GR },
	{ { 'G', 'T' }, &mt7927_regd_GT },
	{ { 'G', 'U' }, &mt7927_regd_GU },
	{ { 'G', 'Y' }, &mt7927_regd_GY },
	{ { 'H', 'K' }, &mt7927_regd_HK },
	{ { 'H', 'N' }, &mt7927_regd_HN },
	{ { 'H', 'R' }, &mt7927_regd_HR },
	{ { 'H', 'T' }, &mt7927_regd_HT },
	{ { 'H', 'U' }, &mt7927_regd_HU },
	{ { 'I', 'D' }, &mt7927_regd_ID },
	{ { 'I', 'E' }, &mt7927_regd_IE },
	{ { 'I', 'L' }, &mt7927_regd_IL },
	{ { 'I', 'M' }, &mt7927_regd_IM },
	{ { 'I', 'N' }, &mt7927_regd_IN },
	{ { 'I', 'R' }, &mt7927_regd_IR },
	{ { 'I', 'S' }, &mt7927_regd_IS },
	{ { 'I', 'T' }, &mt7927_regd_IT },
	{ { 'J', 'M' }, &mt7927_regd_JM },
	{ { 'J', 'O' }, &mt7927_regd_JO },
	{ { 'J', 'P' }, &mt7927_regd_JP },
	{ { 'K', 'E' }, &mt7927_regd_KE },
	{ { 'K', 'H' }, &mt7927_regd_KH },
	{ { 'K', 'N' }, &mt7927_regd_KN },
	{ { 'K', 'P' }, &mt7927_regd_KP },
	{ { 'K', 'R' }, &mt7927_regd_KR },
	{ { 'K', 'W' }, &mt7927_regd_KW },
	{ { 'K', 'Y' }, &mt7927_regd_KY },
	{ { 'K', 'Z' }, &mt7927_regd_KZ },
	{ { 'L', 'B' }, &mt7927_regd_LB },
	{ { 'L', 'C' }, &mt7927_regd_LC },
	{ { 'L', 'I' }, &mt7927_regd_LI },
	{ { 'L', 'K' }, &mt7927_regd_LK },
	{ { 'L', 'S' }, &mt7927_regd_LS },
	{ { 'L', 'T' }, &mt7927_regd_LT },
	{ { 'L', 'U' }, &mt7927_regd_LU },
	{ { 'L', 'V' }, &mt7927_regd_LV },
	{ { 'M', 'A' }, &mt7927_regd_MA },
	{ { 'M', 'C' }, &mt7927_regd_MC },
	{ { 'M', 'D' }, &mt7927_regd_MD },
	{ { 'M', 'E' }, &mt7927_regd_ME },
	{ { 'M', 'F' }, &mt7927_regd_MF },
	{ { 'M', 'H' }, &mt7927_regd_MH },
	{ { 'M', 'K' }, &mt7927_regd_MK },
	{ { 'M', 'N' }, &mt7927_regd_MN },
	{ { 'M', 'O' }, &mt7927_regd_MO },
	{ { 'M', 'P' }, &mt7927_regd_MP },
	{ { 'M', 'Q' }, &mt7927_regd_MQ },
	{ { 'M', 'R' }, &mt7927_regd_MR },
	{ { 'M', 'T' }, &mt7927_regd_MT },
	{ { 'M', 'U' }, &mt7927_regd_MU },
	{ { 'M', 'V' }, &mt7927_regd_MV },
	{ { 'M', 'W' }, &mt7927_regd_MW },
	{ { 'M', 'X' }, &mt7927_regd_MX },
	{ { 'M', 'Y' }, &mt7927_regd_MY },
	{ { 'N', 'A' }, &mt7927_regd_NA },
	{ { 'N', 'G' }, &mt7927_regd_NG },
	{ { 'N', 'I' }, &mt7927_regd_NI },
	{ { 'N', 'L' }, &mt7927_regd_NL },
	{ { 'N', 'O' }, &mt7927_regd_NO },
	{ { 'N', 'P' }, &mt7927_regd_NP },
	{ { 'N', 'Z' }, &mt7927_regd_NZ },
	{ { 'O', 'M' }, &mt7927_regd_OM },
	{ { 'P', 'A' }, &mt7927_regd_PA },
	{ { 'P', 'E' }, &mt7927_regd_PE },
	{ { 'P', 'F' }, &mt7927_regd_PF },
	{ { 'P', 'G' }, &mt7927_regd_PG },
	{ { 'P', 'H' }, &mt7927_regd_PH },
	{ { 'P', 'K' }, &mt7927_regd_PK },
	{ { 'P', 'L' }, &mt7927_regd_PL },
	{ { 'P', 'M' }, &mt7927_regd_PM },
	{ { 'P', 'R' }, &mt7927_regd_PR },
	{ { 'P', 'T' }, &mt7927_regd_PT },
	{ { 'P', 'W' }, &mt7927_regd_PW },
	{ { 'P', 'Y' }, &mt7927_regd_PY },
	{ { 'Q', 'A' }, &mt7927_regd_QA },
	{ { 'R', 'E' }, &mt7927_regd_RE },
	{ { 'R', 'O' }, &mt7927_regd_RO },
	{ { 'R', 'S' }, &mt7927_regd_RS },
	{ { 'R', 'U' }, &mt7927_regd_RU },
	{ { 'R', 'W' }, &mt7927_regd_RW },
	{ { 'S', 'A' }, &mt7927_regd_SA },
	{ { 'S', 'E' }, &mt7927_regd_SE },
	{ { 'S', 'G' }, &mt7927_regd_SG },
	{ { 'S', 'I' }, &mt7927_regd_SI },
	{ { 'S', 'K' }, &mt7927_regd_SK },
	{ { 'S', 'M' }, &mt7927_regd_SM },
	{ { 'S', 'N' }, &mt7927_regd_SN },
	{ { 'S', 'R' }, &mt7927_regd_SR },
	{ { 'S', 'V' }, &mt7927_regd_SV },
	{ { 'S', 'X' }, &mt7927_regd_SX },
	{ { 'S', 'Y' }, &mt7927_regd_SY },
	{ { 'T', 'C' }, &mt7927_regd_TC },
	{ { 'T', 'D' }, &mt7927_regd_TD },
	{ { 'T', 'G' }, &mt7927_regd_TG },
	{ { 'T', 'H' }, &mt7927_regd_TH },
	{ { 'T', 'N' }, &mt7927_regd_TN },
	{ { 'T', 'R' }, &mt7927_regd_TR },
	{ { 'T', 'T' }, &mt7927_regd_TT },
	{ { 'T', 'W' }, &mt7927_regd_TW },
	{ { 'T', 'Z' }, &mt7927_regd_TZ },
	{ { 'U', 'A' }, &mt7927_regd_UA },
	{ { 'U', 'G' }, &mt7927_regd_UG },
	{ { 'U', 'S' }, &mt7927_regd_US },
	{ { 'U', 'Y' }, &mt7927_regd_UY },
	{ { 'U', 'Z' }, &mt7927_regd_UZ },
	{ { 'V', 'A' }, &mt7927_regd_VA },
	{ { 'V', 'C' }, &mt7927_regd_VC },
	{ { 'V', 'E' }, &mt7927_regd_VE },
	{ { 'V', 'I' }, &mt7927_regd_VI },
	{ { 'V', 'N' }, &mt7927_regd_VN },
	{ { 'V', 'U' }, &mt7927_regd_VU },
	{ { 'W', 'F' }, &mt7927_regd_WF },
	{ { 'W', 'S' }, &mt7927_regd_WS },
	{ { 'Y', 'E' }, &mt7927_regd_YE },
	{ { 'Y', 'T' }, &mt7927_regd_YT },
	{ { 'Z', 'A' }, &mt7927_regd_ZA },
	{ { 'Z', 'W' }, &mt7927_regd_ZW },
};

const unsigned int mt7927_regdb_count = ARRAY_SIZE(mt7927_regdb);

const struct ieee80211_regdomain *mt7927_regdb_lookup(const char *alpha2)
{
	unsigned int i;

	if (!alpha2)
		return NULL;

	for (i = 0; i < mt7927_regdb_count; i++) {
		if (mt7927_regdb[i].alpha2[0] == alpha2[0] &&
		    mt7927_regdb[i].alpha2[1] == alpha2[1])
			return mt7927_regdb[i].regd;
	}

	return NULL;
}
