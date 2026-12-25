#ifndef __MT7927_REGDB_H
#define __MT7927_REGDB_H

#include <net/cfg80211.h>

struct mt7927_regdb_entry {
	char alpha2[2];
	const struct ieee80211_regdomain *regd;
};

extern const struct mt7927_regdb_entry mt7927_regdb[];
extern const unsigned int mt7927_regdb_count;

const struct ieee80211_regdomain *mt7927_regdb_lookup(const char *alpha2);

#endif
