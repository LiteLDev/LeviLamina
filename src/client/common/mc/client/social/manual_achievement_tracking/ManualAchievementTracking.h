#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/social/manual_achievement_tracking/TrackedSetting.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
class Option;
// clang-format on

namespace ManualAchievementTracking {

// functions
// NOLINTBEGIN
MCNAPI ::std::string buildTrackedSettingsString(
    ::brstd::flat_map<
        ::std::string,
        ::ManualAchievementTracking::TrackedSetting,
        ::std::less<::std::string>,
        ::std::vector<::std::string>,
        ::std::vector<::ManualAchievementTracking::TrackedSetting>> const& settings
);

MCNAPI ::brstd::flat_map<
    ::std::string,
    ::ManualAchievementTracking::TrackedSetting,
    ::std::less<::std::string>,
    ::std::vector<::std::string>,
    ::std::vector<::ManualAchievementTracking::TrackedSetting>>
parseTrackedSettingsString(::std::string const& input);

MCNAPI void saveSettings(
    ::brstd::flat_map<
        ::std::string,
        ::ManualAchievementTracking::TrackedSetting,
        ::std::less<::std::string>,
        ::std::vector<::std::string>,
        ::std::vector<::ManualAchievementTracking::TrackedSetting>> const& settings,
    ::Option*                                                              option
);

#if defined(LL_PLAT_A)
MCNAPI ::brstd::flat_map<
    ::std::string,
    ::ManualAchievementTracking::TrackedSetting,
    ::std::less<::std::string>,
    ::std::vector<::std::string>,
    ::std::vector<::ManualAchievementTracking::TrackedSetting>> loadSettings(::Option const* option);
#endif
// NOLINTEND

} // namespace ManualAchievementTracking
