#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/level/fog/FogDistanceSetting.h"

struct FogTransitionSetting {
public:
    // member variables
    // NOLINTBEGIN
    ::FogDistanceSetting mInitialFog;
    float                mMinTransitionPercentage;
    float                mMidTransitionSeconds;
    float                mMidTransitionPercentage;
    float                mMaxTransitionSeconds;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FogTransitionSetting() = default;

    FogTransitionSetting(::FogDistanceSetting const&, float, float, float, float);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::FogTransitionSetting
    convertToFixedDistance(::FogTransitionSetting const& setting, float renderDistance);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::FogTransitionSetting const& ZERO_SETTING();
    // NOLINTEND
};
