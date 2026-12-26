#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SkinAdjustments {
public:
    // SkinAdjustments inner types define
    enum class AnimBits : int {
        ArmsDown         = 0,
        ArmsOutFront     = 1,
        NoLegAnim        = 2,
        SingleLegs       = 3,
        SingleArms       = 4,
        StatueOfLiberty  = 5,
        DontRenderArmour = 6,
        NoBobbing        = 7,
        UpsideDown       = 8,
        InvertedCrouch   = 9,
    };

public:
    // member variables
    // NOLINTBEGIN
    uint mAnimOverrideBitmask;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SkinAdjustments();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SkinAdjustments() = default;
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
