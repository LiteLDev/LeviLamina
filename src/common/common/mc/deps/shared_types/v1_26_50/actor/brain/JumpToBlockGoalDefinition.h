#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_130/actor/brain/MemoryIdentifierDefinition.h"
#include "mc/deps/shared_types/v1_26_10/actor/BaseGenericGoalDefinition.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace SharedTypes::v1_21_120 { struct ActorDefinitionTrigger; }
namespace cereal { struct ReflectionCtx; }
struct WorldBlockPosition;
// clang-format on

namespace SharedTypes::v1_26_50::Brain::MemoryGoals {

struct JumpToBlockGoalDefinition : public ::SharedTypes::v1_26_10::Brain::BaseGenericGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::WorldBlockPosition> mTargetBlockMemory;
    ::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::Vec3>               mJumpVelocityMemory;
    float                                                                             mScaleFactor;
    ::std::vector<::SharedTypes::v1_21_120::ActorDefinitionTrigger>                   mOnCompleteTriggers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JumpToBlockGoalDefinition(::SharedTypes::v1_26_50::Brain::MemoryGoals::JumpToBlockGoalDefinition const&);

    MCNAPI JumpToBlockGoalDefinition(::SharedTypes::v1_26_50::Brain::MemoryGoals::JumpToBlockGoalDefinition&&);

    MCNAPI ~JumpToBlockGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_50::Brain::MemoryGoals::JumpToBlockGoalDefinition&
    operator=(::SharedTypes::v1_26_50::Brain::MemoryGoals::JumpToBlockGoalDefinition&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JumpToBlockGoalDefinition& operator=(JumpToBlockGoalDefinition const&);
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
    MCNAPI void* $constructor(::SharedTypes::v1_26_50::Brain::MemoryGoals::JumpToBlockGoalDefinition const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_50::Brain::MemoryGoals::JumpToBlockGoalDefinition&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50::Brain::MemoryGoals
