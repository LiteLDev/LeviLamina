#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/world/level/block/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
class ItemDescriptor;
// clang-format on

struct TransportItemsGoalSettings {
public:
    // TransportItemsGoalSettings inner types define
    enum class PlaceStrategy : int {
        Any                 = 0,
        WithMatching        = 1,
        WithMatchingOrEmpty = 2,
    };

    enum class SearchStrategy : int {
        Nearest = 0,
        Random  = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BlockDescriptor>             mSourceContainerTypes;
    ::std::vector<::BlockDescriptor>             mDestinationContainerTypes;
    uint                                         mMaxStackSize;
    float                                        mInteractionTime;
    bool                                         mAllowSimultaneousInteraction;
    ::TransportItemsGoalSettings::SearchStrategy mSearchStrategy;
    ::Vec2                                       mSearchDistance;
    uint                                         mMaxVisitedContainers;
    uint                                         mIdleCooldown;
    ::TransportItemsGoalSettings::PlaceStrategy  mPlaceStrategy;
    ::std::vector<::ItemDescriptor>              mAllowedItems;
    ::std::vector<::ItemDescriptor>              mDisallowedItems;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TransportItemsGoalSettings();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
