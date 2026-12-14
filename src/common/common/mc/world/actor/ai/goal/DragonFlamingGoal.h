#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/effect/EffectDuration.h"

// auto generated forward declare list
// clang-format off
class EnderDragon;
class Mob;
struct GoalId;
// clang-format on

class DragonFlamingGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::EnderDragon&   mDragon;
    int              mGroundFlameAttackCount;
    int              mCooldownTicks;
    int              mFlameTicks;
    int              mFlameDurationTicks;
    int              mRoarTicks;
    int              mRoarDurationTicks;
    ::EffectDuration mSmokeDurationTicks;
    float            mSmokeRadius;
    ::mce::Color     mSmokeColor;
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

    virtual ~DragonFlamingGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DragonFlamingGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DragonFlamingGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DragonFlamingGoal& operator=(DragonFlamingGoal const&);
    DragonFlamingGoal();
    DragonFlamingGoal(DragonFlamingGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI bool $canContinueToUse();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $start();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $stop();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
