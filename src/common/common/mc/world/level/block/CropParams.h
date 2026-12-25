#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockDescriptor.h"

struct CropParams {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string     mSeedItem;
    float             mGrowthPointsThreshold;
    int               mMinGrowthLightLevel;
    int               mMaxAge;
    int               mMinSurvivalLightLevel;
    int               mMinBonemealAgeIncrease;
    int               mMaxBonemealAgeIncrease;
    ::BlockDescriptor mGrowsIntoBlock;
    ::std::string     mGrowsIntoFeature;
    ::std::string     mPlacementSurface;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~CropParams();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
