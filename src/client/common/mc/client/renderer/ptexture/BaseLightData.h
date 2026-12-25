#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct Tick;
#endif
// clang-format on

class BaseLightData {
public:
    // BaseLightData inner types declare
    // clang-format off
    struct DarknessLevels;
    // clang-format on

    // BaseLightData inner types define
    struct DarknessLevels {
    public:
        // member variables
        // NOLINTBEGIN
        float gamma;
        float scale;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::mce::Color    mSunriseColor;
    float           mGamma;
    float           mSkyDarken;
    ::DimensionType mDimensionType;
    float           mDarkenWorldAmount;
    float           mPreviousDarkenWorldAmount;
    bool            mNightvisionActive;
    float           mNightvisionScale;
    bool            mUnderwaterVision;
    float           mUnderwaterScale;
    int             mSkyFlashTime;
    float           mDarknessFactor;
    float           mDarknessFactorPreviousFrame;
    float           mTheEndLightSourceIntensity;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BaseLightData();

    MCNAPI ::BaseLightData::DarknessLevels
    calculateDarknessLevels(::Tick const& currentTick, float const strength, float const a) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool operator==(::BaseLightData const& rhs) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    BaseLightData() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
