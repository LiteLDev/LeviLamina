#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SkinAdjustments {
public:
    // SkinAdjustments inner types define
    enum class AnimBits : int {
        Anim_ArmsDown         = 0,
        Anim_ArmsOutFront     = 1,
        Anim_NoLegAnim        = 2,
        Anim_SingleLegs       = 3,
        Anim_SingleArms       = 4,
        Anim_StatueOfLiberty  = 5,
        Anim_DontRenderArmour = 6,
        Anim_NoBobbing        = 7,
        Anim_UpsideDown       = 8,
        Anim_InvertedCrouch   = 9,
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
