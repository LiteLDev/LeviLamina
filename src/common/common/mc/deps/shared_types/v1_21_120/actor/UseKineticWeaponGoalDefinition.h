#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/deps/shared_types/v1_21_120/actor/MeleeAttackBaseGoalDefinition.h"

namespace SharedTypes::v1_21_120 {

struct UseKineticWeaponGoalDefinition : public ::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                     mApproachDistance;
    ::SharedTypes::FloatRange mRepositionDistance;
    float                     mRepositionSpeedMultiplier;
    ::SharedTypes::FloatRange mCooldownDistance;
    float                     mCooldownSpeedMultiplier;
    float                     mWeaponReachMultiplier;
    float                     mWeaponMinSpeedMultiplier;
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_120
