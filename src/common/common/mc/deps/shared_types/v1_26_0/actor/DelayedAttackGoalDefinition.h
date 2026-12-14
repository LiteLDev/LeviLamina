#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/v1_26_0/actor/MeleeAttackGoalDefinition.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_0 {

struct DelayedAttackGoalDefinition : public ::SharedTypes::v1_26_0::MeleeAttackGoalDefinition {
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
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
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

} // namespace SharedTypes::v1_26_0
