#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/FloatRange.h"

struct AquaticChargeAttackSettings {
public:
    // member variables
    // NOLINTBEGIN
    float                     mMaxChargeDistance;
    ::std::optional<float>    mLegacyChargeSpeedMultiplier;
    float                     mChargeSpeed;
    float                     mAttackReach;
    float                     mKnockbackForce;
    float                     mOvershootDistance;
    ::SharedTypes::FloatRange mCooldownTimeSeconds;
    // NOLINTEND
};
