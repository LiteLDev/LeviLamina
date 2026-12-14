#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/v1_26_40/actor/MeleeAttackGoalDefinition.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_0 { struct DelayedAttackGoalDefinition; }
#endif
// clang-format on

namespace SharedTypes::v1_26_40 {

struct DelayedAttackGoalDefinition : public ::SharedTypes::v1_26_40::MeleeAttackGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                                  mAttackDuration;
    float                                  mHitDelayPercent;
    ::SharedTypes::Legacy::LevelSoundEvent mSound;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DelayedAttackGoalDefinition();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void upgrade(
        ::SharedTypes::v1_26_0::DelayedAttackGoalDefinition const& oldDef,
        ::SharedTypes::v1_26_40::DelayedAttackGoalDefinition&      newDef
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
    MCNAPI void* $constructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40
