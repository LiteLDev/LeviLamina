#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Mob;
struct GoalId;
// clang-format on

class BaseMoveToGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    int        mTravelTicks;
    int        mNextStartTick;
    int        mGiveUpTicks;
    int        mStayTicks;
    int        mMaxStayTicks;
    bool       mReachedTarget;
    float      mSpeedMultiplier;
    float      mGoalRadiusSq;
    uint64     mCooldownCounter;
    uint64     mCooldownTimeoutTime;
    ::BlockPos mStartPos;
    ::Vec3     mBlockPos;
    ::Vec3     mTargetPositionOffset;
    float      mChanceToStart;
    ::Mob&     mMob;
    int        mInterval;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual void tick() /*override*/;

    virtual bool hasReachedTarget() const;

    virtual bool isValidTarget(::BlockSource& region, ::BlockPos const& pos) = 0;

    virtual int _nextStartTick();

    virtual bool _canReach(::BlockPos const& pos);

    virtual void _moveToBlock() = 0;

    virtual ::Vec3 _getTargetPosition() const;

    virtual uint64 _getRepathTime() const;

#if !defined(LL_PLAT_A)
    virtual void setInterval(int interval);
#endif

#if defined(LL_PLAT_A)
    virtual void setInterval(int const interval);
#endif

    virtual ~BaseMoveToGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BaseMoveToGoal(
        ::Mob&          mob,
        ::std::string   name,
        ::GoalId const& goalId,
        float           speedMultiplier,
        float           cooldownTimeout,
        float           goalRadius
    );

#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos _blockAboveTarget() const;

    MCNAPI void _checkIfStuck();

    MCNAPI bool _isCooldownActive() const;

    MCNAPI void setTargetPositionOffset(::Vec3 const& offset);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BaseMoveToGoal(::Mob&, float, float, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseMoveToGoal& operator=(BaseMoveToGoal const&);
    BaseMoveToGoal();
    BaseMoveToGoal(BaseMoveToGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Mob&          mob,
        ::std::string   name,
        ::GoalId const& goalId,
        float           speedMultiplier,
        float           cooldownTimeout,
        float           goalRadius
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI void $tick();

    MCNAPI bool $hasReachedTarget() const;

    MCNAPI int $_nextStartTick();

    MCNAPI bool $_canReach(::BlockPos const& pos);

    MCNAPI ::Vec3 $_getTargetPosition() const;

    MCNAPI uint64 $_getRepathTime() const;

#if !defined(LL_PLAT_A)
    MCNAPI void $setInterval(int interval);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setInterval(int const interval);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
