#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"
#include "mc/deps/shared_types/v1_26_10/actor/BaseGenericGoalDefinition.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_30::Brain::MemoryGoals {

struct MeleeAttackGoalDefinition : public ::SharedTypes::v1_26_10::Brain::BaseGenericGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)>   mTargetMemory;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger mOnAttack;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger mOnKill;
    float                                            mReachMultiplier;
    float                                            mMeleeFov;
    bool                                             mCanSpreadOnFire;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI MeleeAttackGoalDefinition();
#endif

    MCNAPI MeleeAttackGoalDefinition(::SharedTypes::v1_26_30::Brain::MemoryGoals::MeleeAttackGoalDefinition const&);

    MCNAPI ~MeleeAttackGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_30::Brain::MemoryGoals::MeleeAttackGoalDefinition&
    operator=(::SharedTypes::v1_26_30::Brain::MemoryGoals::MeleeAttackGoalDefinition const&);

    MCNAPI ::SharedTypes::v1_26_30::Brain::MemoryGoals::MeleeAttackGoalDefinition&
    operator=(::SharedTypes::v1_26_30::Brain::MemoryGoals::MeleeAttackGoalDefinition&&);

#if defined(LL_PLAT_A)
    MCNAPI MeleeAttackGoalDefinition(::SharedTypes::v1_26_30::Brain::MemoryGoals::MeleeAttackGoalDefinition&&);
#endif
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
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::SharedTypes::v1_26_30::Brain::MemoryGoals::MeleeAttackGoalDefinition const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::Brain::MemoryGoals::MeleeAttackGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30::Brain::MemoryGoals
