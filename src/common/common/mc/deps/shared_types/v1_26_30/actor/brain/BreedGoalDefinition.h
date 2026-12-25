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
// clang-format on

namespace SharedTypes::v1_26_30::Brain::MemoryGoals {

struct BreedGoalDefinition : public ::SharedTypes::v1_26_10::Brain::BaseGenericGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::SharedTypes::Brain::EntityRef> mBreedPartner;
    float                                                                                        mBreedRadius;
    ::std::vector<::SharedTypes::v1_21_120::ActorDefinitionTrigger>                              mOnBreedTriggers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BreedGoalDefinition(::SharedTypes::v1_26_30::Brain::MemoryGoals::BreedGoalDefinition const&);

#if defined(LL_PLAT_A)
    MCNAPI BreedGoalDefinition(::SharedTypes::v1_26_30::Brain::MemoryGoals::BreedGoalDefinition&&);

    MCNAPI ~BreedGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_30::Brain::MemoryGoals::BreedGoalDefinition&
    operator=(::SharedTypes::v1_26_30::Brain::MemoryGoals::BreedGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BreedGoalDefinition& operator=(BreedGoalDefinition const&);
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
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::Brain::MemoryGoals::BreedGoalDefinition const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::Brain::MemoryGoals::BreedGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30::Brain::MemoryGoals
