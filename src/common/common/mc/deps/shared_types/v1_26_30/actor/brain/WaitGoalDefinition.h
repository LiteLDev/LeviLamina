#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_10/actor/BaseGenericGoalDefinition.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_120 { struct ActorDefinitionTrigger; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_30::Brain::MemoryGoals {

struct WaitGoalDefinition : public ::SharedTypes::v1_26_10::Brain::BaseGenericGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_21_120::ActorDefinitionTrigger> mOnCompleteTriggers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WaitGoalDefinition(::SharedTypes::v1_26_30::Brain::MemoryGoals::WaitGoalDefinition const&);

#if defined(LL_PLAT_A)
    MCNAPI WaitGoalDefinition(::SharedTypes::v1_26_30::Brain::MemoryGoals::WaitGoalDefinition&&);

    MCNAPI ::SharedTypes::v1_26_30::Brain::MemoryGoals::WaitGoalDefinition&
    operator=(::SharedTypes::v1_26_30::Brain::MemoryGoals::WaitGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WaitGoalDefinition& operator=(WaitGoalDefinition const&);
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
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::Brain::MemoryGoals::WaitGoalDefinition const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::Brain::MemoryGoals::WaitGoalDefinition&&);
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30::Brain::MemoryGoals
