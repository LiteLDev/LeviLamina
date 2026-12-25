#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/TempEPtr.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Mob;
class PetSleepWithOwnerState;
struct GoalId;
// clang-format on

class PetSleepWithOwnerGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    float                                       mSpeedModifier;
    int                                         mSearchRange;
    int                                         mSearchHeight;
    float                                       mGoalRadius;
    ::Mob&                                      mMob;
    ::std::unique_ptr<::PetSleepWithOwnerState> mState;
    ::Vec3                                      mBedTargetPos;
    ::TempEPtr<::Mob>                           mOwner;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PetSleepWithOwnerGoal() /*override*/;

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
    MCNAPI PetSleepWithOwnerGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PetSleepWithOwnerGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PetSleepWithOwnerGoal& operator=(PetSleepWithOwnerGoal const&);
    PetSleepWithOwnerGoal();
    PetSleepWithOwnerGoal(PetSleepWithOwnerGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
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
