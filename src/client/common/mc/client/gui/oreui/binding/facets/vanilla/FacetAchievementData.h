#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/client/social/manual_achievement_tracking/TrackedSetting.h"
#include "mc/world/actor/player/persona/Rarity.h"

namespace OreUI {

struct FacetAchievementData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                               mId;
    ::std::string                               mPlatformIndependentId;
    ::std::string                               mAchievementName;
    ::std::string                               mDescription;
    int                                         mGamerScore;
    int64                                       mDateUnlocked;
    ::OreUI::AllowListPath                      mAchievementImageURL;
    bool                                        mIsLocked;
    bool                                        mIsSecret;
    float                                       mProgressCompleted;
    float                                       mProgressTarget;
    ::ManualAchievementTracking::TrackedSetting mTrackedByUser;
    int                                         mSuggestedOrder;
    ::std::string                               mPersonaRewardId;
    bool                                        mHasPersonaReward;
    bool                                        mIsPersonaRewardOwned;
    ::std::string                               mPersonaRewardName;
    ::OreUI::AllowListPath                      mPersonaRewardImageURL;
    ::persona::Rarity                           mPersonaRewardRarity;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FacetAchievementData();

    MCNAPI FacetAchievementData(::OreUI::FacetAchievementData const&);

    MCNAPI ~FacetAchievementData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FacetAchievementData& operator=(FacetAchievementData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::OreUI::FacetAchievementData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
