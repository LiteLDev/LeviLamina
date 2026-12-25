#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/FloatRange.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace SharedTypes::v1_21_120 { struct UseKineticWeaponGoalDefinition; }
#endif
// clang-format on

struct UseKineticWeaponGoalSettings {
public:
    // UseKineticWeaponGoalSettings inner types define
#if !defined(LL_PLAT_A)
    using UseKineticWeaponGoalDefinition = ::SharedTypes::v1_21_120::UseKineticWeaponGoalDefinition;
#endif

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
