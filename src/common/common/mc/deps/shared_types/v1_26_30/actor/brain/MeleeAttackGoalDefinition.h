#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"
#include "mc/deps/shared_types/v1_21_130/actor/brain/MemoryIdentifierDefinition.h"
#include "mc/deps/shared_types/v1_26_10/actor/BaseGenericGoalDefinition.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Brain { struct EntityRef; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_30::Brain::MemoryGoals {

struct MeleeAttackGoalDefinition : public ::SharedTypes::v1_26_10::Brain::BaseGenericGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::SharedTypes::Brain::EntityRef> mTargetMemory;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger                                             mOnAttack;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger                                             mOnKill;
    float                                                                                        mReachMultiplier;
    float                                                                                        mMeleeFov;
    bool                                                                                         mCanSpreadOnFire;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI MeleeAttackGoalDefinition();
#endif

    MCNAPI MeleeAttackGoalDefinition(::SharedTypes::v1_26_30::Brain::MemoryGoals::MeleeAttackGoalDefinition const&);

    MCNAPI MeleeAttackGoalDefinition(::SharedTypes::v1_26_30::Brain::MemoryGoals::MeleeAttackGoalDefinition&&);

    MCNAPI ~MeleeAttackGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_30::Brain::MemoryGoals::MeleeAttackGoalDefinition&
    operator=(::SharedTypes::v1_26_30::Brain::MemoryGoals::MeleeAttackGoalDefinition const&);

    MCNAPI ::SharedTypes::v1_26_30::Brain::MemoryGoals::MeleeAttackGoalDefinition&
    operator=(::SharedTypes::v1_26_30::Brain::MemoryGoals::MeleeAttackGoalDefinition&&);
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
    MCAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::SharedTypes::v1_26_30::Brain::MemoryGoals::MeleeAttackGoalDefinition const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_30::Brain::MemoryGoals::MeleeAttackGoalDefinition&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30::Brain::MemoryGoals
