#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BiomeHeight {
public:
    // member variables
    // NOLINTBEGIN
    float mDepth;
    float mScale;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BiomeHeight(float, float);
#endif

#if defined(LL_PLAT_A)
    BiomeHeight(float const, float const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BiomeHeight();
    // NOLINTEND
};
