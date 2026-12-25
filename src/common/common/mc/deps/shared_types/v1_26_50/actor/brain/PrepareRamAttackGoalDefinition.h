#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_130/actor/brain/MemoryIdentifierDefinition.h"
#include "mc/deps/shared_types/v1_26_10/actor/BaseGenericGoalDefinition.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Brain { struct EntityRef; }
namespace SharedTypes::v1_21_120 { struct ActorDefinitionTrigger; }
namespace cereal { struct ReflectionCtx; }
struct WorldBlockPosition;
// clang-format on

namespace SharedTypes::v1_26_50::Brain::MemoryGoals {

struct PrepareRamAttackGoalDefinition : public ::SharedTypes::v1_26_10::Brain::BaseGenericGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::SharedTypes::Brain::EntityRef> mTargetEntityMemory;
    ::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::WorldBlockPosition>            mTargetPositionMemory;
    ::std::vector<::SharedTypes::v1_21_120::ActorDefinitionTrigger>                              mOnEntityMovedTriggers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    PrepareRamAttackGoalDefinition(::SharedTypes::v1_26_50::Brain::MemoryGoals::PrepareRamAttackGoalDefinition const&);

    MCNAPI
    PrepareRamAttackGoalDefinition(::SharedTypes::v1_26_50::Brain::MemoryGoals::PrepareRamAttackGoalDefinition&&);

    MCNAPI ~PrepareRamAttackGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_50::Brain::MemoryGoals::PrepareRamAttackGoalDefinition&
    operator=(::SharedTypes::v1_26_50::Brain::MemoryGoals::PrepareRamAttackGoalDefinition&&);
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
    MCAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_50::Brain::MemoryGoals::PrepareRamAttackGoalDefinition const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_50::Brain::MemoryGoals::PrepareRamAttackGoalDefinition&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50::Brain::MemoryGoals
