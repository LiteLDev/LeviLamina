#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/level/levelgen/synth/YBlendingBugSettings.h"

// auto generated forward declare list
// clang-format off
class IRandom;
// clang-format on

class ImprovedNoise {
public:
    // ImprovedNoise inner types declare
    // clang-format off
    struct LegacyWorldgenYStart;
    // clang-format on

    // ImprovedNoise inner types define
    struct LegacyWorldgenYStart {
    public:
        // member variables
        // NOLINTBEGIN
        float const startY;
        int const   startYUnit;
        float const startYFraction;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Vec3                 mOrigin;
    int                    mNoiseMap[512];
    ::YBlendingBugSettings mYBlendingSettings;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ImprovedNoise(::IRandom& random, ::YBlendingBugSettings yBlendingSettings);

    MCNAPI float _getValue(::Vec3 const& pos) const;

    MCNAPI float _noise(::Vec3 const& pos) const;
#endif

    MCNAPI void readArea(
        float*        buffer,
        ::Vec3 const& pos,
        int           xCount,
        int           yCount,
        int           zCount,
        ::Vec3 const& s,
        float         pow,
        int           xStep,
        int           yStep,
        int           zStep
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ImprovedNoise(::IRandom& random, ::YBlendingBugSettings yBlendingSettings);
#endif

    ImprovedNoise(::Vec3 const&, ::IRandom&, ::YBlendingBugSettings);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ImprovedNoise();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IRandom& random, ::YBlendingBugSettings yBlendingSettings);
#endif
    // NOLINTEND
};
