#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionTrigger;
class Mob;
struct GoalId;
// clang-format on

class GoHomeGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                                  mMob;
    float                                   mSpeedMultiplier;
    int                                     mInterval;
    float                                   mGoalRadius;
    float                                   mCalculateNewPathRadius;
    ::std::vector<::ActorDefinitionTrigger> mOnHomeTriggers;
    ::std::vector<::ActorDefinitionTrigger> mOnFailedTriggers;
    ::BlockPos                              mLastEndPos;
    float                                   mGoalRadiusSqr;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~GoHomeGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GoHomeGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    MCNAPI ::BlockPos _getHomePos() const;

    MCNAPI bool _hasRequiredComponents() const;

    MCNAPI bool _isInHomeDimension() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit GoHomeGoal(::Mob&);

#if !defined(LL_PLAT_A)
    GoHomeGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GoHomeGoal& operator=(GoHomeGoal const&);
    GoHomeGoal();
    GoHomeGoal(GoHomeGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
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

    MCNAPI bool $canContinueToUse();

    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
