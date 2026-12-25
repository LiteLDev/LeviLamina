#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"

struct FogDistanceSetting {
public:
    // FogDistanceSetting inner types define
    enum class DistanceType : int {
        FIXED  = 0,
        RENDER = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::mce::Color                       mColor;
    float                              mStart;
    float                              mEnd;
    ::FogDistanceSetting::DistanceType mType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FogDistanceSetting();

    MCNAPI
    FogDistanceSetting(::mce::Color const& color, float start, float end, ::FogDistanceSetting::DistanceType type);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FogDistanceSetting() = default;

    FogDistanceSetting(::mce::Color const& color, float start, float end, ::FogDistanceSetting::DistanceType type);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::FogDistanceSetting
    convertToFixedDistance(::FogDistanceSetting const& setting, float renderDistance);

    MCNAPI static ::FogDistanceSetting
    lerp(::FogDistanceSetting const& src, ::FogDistanceSetting const& dst, float alpha);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::FogDistanceSetting const& ZERO_SETTING();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void*
    $constructor(::mce::Color const& color, float start, float end, ::FogDistanceSetting::DistanceType type);
#endif
    // NOLINTEND
};
