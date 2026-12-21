#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct MERSUniformData {
public:
    // member variables
    // NOLINTBEGIN
    float mMetalness;
    float mEmissive;
    float mRoughness;
    float mSubsurface;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MERSUniformData() = default;

#if defined(LL_PLAT_C)
    MERSUniformData(float, float, float, float);
#endif

#if defined(LL_PLAT_A)
    MERSUniformData(float const, float const, float const, float const);
#endif
    // NOLINTEND
};
