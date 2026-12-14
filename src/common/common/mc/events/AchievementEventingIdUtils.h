#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events::AchievementEventingIdUtils {

// static variables
// NOLINTBEGIN
MCNAPI ::std::unordered_map<::std::string, short> const& mAchievementItemIdMap();

MCNAPI ::std::unordered_map<::std::string, short> const& mLegacyAchievementItemAuxMap();
// NOLINTEND

} // namespace Social::Events::AchievementEventingIdUtils
