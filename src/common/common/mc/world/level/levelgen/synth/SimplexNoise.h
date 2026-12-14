#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
class IRandom;
class Vec2;
// clang-format on

class SimplexNoise {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mOrigin;
    int    mNoiseMap[512];
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SimplexNoise(::IRandom& random, bool parityInitialization);
#endif

    MCNAPI float _getValue(::Vec2 const& vin) const;

    MCNAPI float _getValue(::Vec3 const& vin) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SimplexNoise(::IRandom& random, bool parityInitialization);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SimplexNoise();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IRandom& random, bool parityInitialization);
#endif
    // NOLINTEND
};
