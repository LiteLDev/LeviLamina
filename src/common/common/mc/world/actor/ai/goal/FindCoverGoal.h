#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class FindCoverGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob& mMob;
    float  mSpeed;
    int    mCooldownTicks;
    ::Tick mCooldownTimer;
    ::Vec3 mWantedPosition;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~FindCoverGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FindCoverGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    MCNAPI bool getHidePos(::Vec3& result) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FindCoverGoal(::Mob&);

#if !defined(LL_PLAT_A)
    FindCoverGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    FindCoverGoal(::Mob&, ::std::string, ::GoalId const&, float, float);

    FindCoverGoal(::Mob&, float, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FindCoverGoal& operator=(FindCoverGoal const&);
    FindCoverGoal();
    FindCoverGoal(FindCoverGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
