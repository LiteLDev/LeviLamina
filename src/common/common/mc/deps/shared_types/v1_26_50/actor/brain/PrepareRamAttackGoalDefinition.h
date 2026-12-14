#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_10/actor/BaseGenericGoalDefinition.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_120 { struct ActorDefinitionTrigger; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_50::Brain::MemoryGoals {

struct PrepareRamAttackGoalDefinition : public ::SharedTypes::v1_26_10::Brain::BaseGenericGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)>                  mTargetEntityMemory;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)>                  mTargetPositionMemory;
    ::std::vector<::SharedTypes::v1_21_120::ActorDefinitionTrigger> mOnEntityMovedTriggers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    PrepareRamAttackGoalDefinition(::SharedTypes::v1_26_50::Brain::MemoryGoals::PrepareRamAttackGoalDefinition const&);

    MCNAPI ~PrepareRamAttackGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_50::Brain::MemoryGoals::PrepareRamAttackGoalDefinition&
    operator=(::SharedTypes::v1_26_50::Brain::MemoryGoals::PrepareRamAttackGoalDefinition&&);

#if defined(LL_PLAT_A)
    MCNAPI
    PrepareRamAttackGoalDefinition(::SharedTypes::v1_26_50::Brain::MemoryGoals::PrepareRamAttackGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrepareRamAttackGoalDefinition& operator=(PrepareRamAttackGoalDefinition const&);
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
    MCNAPI void* $constructor(::SharedTypes::v1_26_50::Brain::MemoryGoals::PrepareRamAttackGoalDefinition const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_50::Brain::MemoryGoals::PrepareRamAttackGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50::Brain::MemoryGoals
