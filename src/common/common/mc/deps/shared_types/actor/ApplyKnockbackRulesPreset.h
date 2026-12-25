#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/shared_types/actor/ExtraKnockbackApproach.h"
#include "mc/deps/shared_types/actor/KnockbackMode.h"
#include "mc/world/actor/ActorFilterGroup.h"

struct ApplyKnockbackRulesPreset {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorFilterGroup                    mFilter;
    ::Vec2                                mPower;
    float                                 mVerticalVelocityCap;
    bool                                  mCheckIfTargetIsImmersedInWater;
    float                                 mSlowdownScale;
    bool                                  mScaleWithDamage;
    ::SharedTypes::KnockbackMode          mKnockbackMode;
    ::SharedTypes::ExtraKnockbackApproach mExtraKnockbackApproach;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ApplyKnockbackRulesPreset();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
