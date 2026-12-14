#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"

namespace SharedTypes::v1_21_120 {

struct AquaticChargeAttackGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                     mMaxChargeDistance;
    float                     mChargeSpeedMultiplier;
    float                     mAttackReach;
    float                     mKnockbackForce;
    float                     mChargeOvershootDistance;
    ::SharedTypes::FloatRange mChargeCooldownTime;
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_120
