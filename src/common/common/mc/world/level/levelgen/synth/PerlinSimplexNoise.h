#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IRandom;
class SimplexNoise;
#if defined(LL_PLAT_A)
class Vec2;
class Vec3;
#endif
// clang-format on

class PerlinSimplexNoise {
public:
    // member variables
    // NOLINTBEGIN
    int                           mLevels;
    ::std::vector<::SimplexNoise> mNoiseLevels;
    float                         mNormalizationFactor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PerlinSimplexNoise(::IRandom& r, int levels, bool parityInitialization);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) PerlinSimplexNoise(uint seed, int levels);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PerlinSimplexNoise();

#if defined(LL_PLAT_A)
    MCNAPI void _init(::IRandom& r, bool parityInitialization);

    MCNAPI float* getRegion(
        float*        buffer,
        ::Vec2 const& pos,
        int           xSize,
        int           ySize,
        ::Vec2 const& scale,
        float         sizeScale,
        float         powScale
    ) const;

    MCNAPI float getValue(::Vec3 const& pos) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) float getValue(float x, float y) const;

#if defined(LL_PLAT_A)
    MCNAPI float getValueNormalized(::Vec3 const& pos) const;

    MCNAPI float getValueNormalized(float x, float y) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PerlinSimplexNoise(::IRandom& r, int levels, bool parityInitialization);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PerlinSimplexNoise();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IRandom& r, int levels, bool parityInitialization);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(uint seed, int levels);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
