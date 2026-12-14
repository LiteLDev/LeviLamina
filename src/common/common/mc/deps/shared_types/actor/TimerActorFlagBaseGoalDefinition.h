#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes {

struct TimerActorFlagBaseGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::FloatRange                        mDurationRangeSeconds;
    ::SharedTypes::FloatRange                        mCooldownRangeSeconds;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger mOnStartEvent;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger mOnEndEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TimerActorFlagBaseGoalDefinition(::SharedTypes::TimerActorFlagBaseGoalDefinition&&);

    MCNAPI ~TimerActorFlagBaseGoalDefinition();

    MCNAPI ::SharedTypes::TimerActorFlagBaseGoalDefinition&
    operator=(::SharedTypes::TimerActorFlagBaseGoalDefinition const&);

    MCNAPI ::SharedTypes::TimerActorFlagBaseGoalDefinition&
    operator=(::SharedTypes::TimerActorFlagBaseGoalDefinition&&);

#if defined(LL_PLAT_A)
    MCNAPI TimerActorFlagBaseGoalDefinition(::SharedTypes::TimerActorFlagBaseGoalDefinition const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TimerActorFlagBaseGoalDefinition();
    TimerActorFlagBaseGoalDefinition(TimerActorFlagBaseGoalDefinition const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::TimerActorFlagBaseGoalDefinition&&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::TimerActorFlagBaseGoalDefinition const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes
