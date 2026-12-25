#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/TempEPtr.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Mob;
class Path;
struct GoalId;
// clang-format on

class FindMountGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::TempEPtr<::Actor>       mTarget;
    float                     mTargetDist;
    int                       mTimeToRecalcPath;
    int                       mStartCounter;
    int                       mStartDelay;
    bool                      mAvoidWater;
    bool                      mTargetNeeded;
    float                     mMountDistance;
    int                       mFailedAttemptsCounter;
    int                       mMaxFailedAttempts;
    ::Mob&                    mMob;
    ::std::unique_ptr<::Path> mPath;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FindMountGoal() /*override*/;

    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FindMountGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    MCNAPI bool isInMountRange();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FindMountGoal(::Mob&);

#if !defined(LL_PLAT_A)
    FindMountGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FindMountGoal& operator=(FindMountGoal const&);
    FindMountGoal();
    FindMountGoal(FindMountGoal const&);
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
