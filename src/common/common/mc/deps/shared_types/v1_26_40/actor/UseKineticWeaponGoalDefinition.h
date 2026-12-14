#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/deps/shared_types/v1_26_40/actor/MeleeAttackBaseGoalDefinition.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_21_120 { struct UseKineticWeaponGoalDefinition; }
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_40 {

struct UseKineticWeaponGoalDefinition : public ::SharedTypes::v1_26_40::MeleeAttackBaseGoalDefinition {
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

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI UseKineticWeaponGoalDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
    MCNAPI static void upgrade(
        ::SharedTypes::v1_21_120::UseKineticWeaponGoalDefinition const& oldDef,
        ::SharedTypes::v1_26_40::UseKineticWeaponGoalDefinition&        newDef
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40
