#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"
#include "mc/util/IntRange.h"
#include "mc/world/actor/ActorFlags.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class TimerActorFlagBaseGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                                           mMob;
    ::ActorFlags                                     mActorFlag;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger mOnStartEvent;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger mOnEndEvent;
    ::IntRange                                       mDurationRangeTicks;
    ::IntRange                                       mCooldownRangeTicks;
    ::Tick                                           mCooldownEndTick;
    ::Tick                                           mGoalEndTick;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual void start() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void tick() /*override*/;

    virtual void stop() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~TimerActorFlagBaseGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TimerActorFlagBaseGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId, ::ActorFlags actorFlag);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TimerActorFlagBaseGoal(::Mob&, ::ActorFlags);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TimerActorFlagBaseGoal& operator=(TimerActorFlagBaseGoal const&);
    TimerActorFlagBaseGoal();
    TimerActorFlagBaseGoal(TimerActorFlagBaseGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId, ::ActorFlags actorFlag);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI void $start();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $tick();

    MCNAPI void $stop();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
