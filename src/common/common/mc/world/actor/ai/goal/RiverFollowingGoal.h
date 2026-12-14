#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class RiverFollowingGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob& mMob;
    ::Vec3 mHeading;
    float  mLookAhead;
    float  mSpeed;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual void tick() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~RiverFollowingGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RiverFollowingGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId, float lookAhead, float speed);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RiverFollowingGoal(::Mob&, float, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RiverFollowingGoal& operator=(RiverFollowingGoal const&);
    RiverFollowingGoal();
    RiverFollowingGoal(RiverFollowingGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId, float lookAhead, float speed);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI void $tick();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
