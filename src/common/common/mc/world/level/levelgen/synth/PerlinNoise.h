#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IRandom;
class ImprovedNoise;
#if defined(LL_PLAT_A)
class Vec2;
#endif
class Vec3;
struct YBlendingBugSettings;
// clang-format on

class PerlinNoise {
public:
    // member variables
    // NOLINTBEGIN
    int const                      mLevels;
    ::std::vector<::ImprovedNoise> mNoiseLevels;
    float                          mNormalizationFactor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PerlinNoise(::IRandom& random, int levels);

#if defined(LL_PLAT_A)
    MCNAPI PerlinNoise(::IRandom& random, ::YBlendingBugSettings yBlendingSettings, int levels);
#endif

    MCNAPI PerlinNoise(uint seed, int levels);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PerlinNoise();

#if defined(LL_PLAT_A)
    MCNAPI void _init(::IRandom& random, ::YBlendingBugSettings yBlendingSettings);

    MCNAPI void fillRegion(float* buffer, ::Vec2 const& pos, int xSize, int zSize, ::Vec2 const& scale) const;

    MCNAPI void fillRegion(
        float*        buffer,
        ::Vec3 const& pos,
        int           xSize,
        int           ySize,
        int           zSize,
        ::Vec3 const& scale,
        int           xStep,
        int           yStep,
        int           zStep
    ) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI float getValue(::Vec3 const& pos) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI float getValueNormalized(::Vec3 const& pos) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PerlinNoise(::IRandom& random, ::YBlendingBugSettings yBlendingSettings, int levels);
#endif

    explicit PerlinNoise(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PerlinNoise();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::IRandom& random, int levels);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IRandom& random, ::YBlendingBugSettings yBlendingSettings, int levels);
#endif

    MCNAPI void* $constructor(uint seed, int levels);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
