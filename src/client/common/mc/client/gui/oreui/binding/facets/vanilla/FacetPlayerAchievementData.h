#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { struct FacetAchievementData; }
// clang-format on

namespace OreUI {

struct FacetPlayerAchievementData {
public:
    // member variables
    // NOLINTBEGIN
    int                                          mAchievementsUnlocked;
    int                                          mMaxAchievements;
    int                                          mCurrGamerScore;
    int                                          mMaxGamerScore;
    ::std::vector<::OreUI::FacetAchievementData> mAchievementData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void reset();

    MCNAPI ~FacetPlayerAchievementData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetPlayerAchievementData() = default;

    ::OreUI::FacetPlayerAchievementData& operator=(::OreUI::FacetPlayerAchievementData const&) = default;

    ::OreUI::FacetPlayerAchievementData& operator=(::OreUI::FacetPlayerAchievementData&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FacetPlayerAchievementData(FacetPlayerAchievementData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
