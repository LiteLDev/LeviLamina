#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class FindUnderwaterTreasureGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&     mMob;
    ::BlockPos mDestination;
    ::Vec3     mLastPos;
    int        mBlocksCounter;
    int        mBlocksToTravel;
    int        mTimeToRecalcPath;
    int        mFailedPathing;
    int        mTotalFailedPathing;
    float      mSpeed;
    int        mSearchArea;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual bool canBeInterrupted() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~FindUnderwaterTreasureGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FindUnderwaterTreasureGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FindUnderwaterTreasureGoal(::Mob&);

#if !defined(LL_PLAT_A)
    FindUnderwaterTreasureGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FindUnderwaterTreasureGoal& operator=(FindUnderwaterTreasureGoal const&);
    FindUnderwaterTreasureGoal();
    FindUnderwaterTreasureGoal(FindUnderwaterTreasureGoal const&);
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

    MCNAPI bool $canBeInterrupted();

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
