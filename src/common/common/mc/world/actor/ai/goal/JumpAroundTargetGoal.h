#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/Tick.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class JumpAroundTargetGoal : public ::BaseGoal {
public:
    // JumpAroundTargetGoal inner types declare
    // clang-format off
    struct Jump;
    // clang-format on

    // JumpAroundTargetGoal inner types define
    enum class State : int {
        PREPARE_JUMP = 0,
        JUMPING      = 1,
        DONE         = 2,
    };

    struct Jump {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3 targetPosition;
        ::Vec3 velocityVector;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorFilterGroup                            mFilters;
    int                                           mCooldownTicks;
    int                                           mCooldownWhenHurtTicks;
    int                                           mLastHurtDurationTicks;
    float                                         mMaxJumpVelocity;
    bool                                          mCheckCollision;
    float                                         mBoundingBoxScaleFactor;
    int                                           mLineOfSightCheckHeight;
    ::SharedTypes::FloatRange                     mDistanceToTargetSqrRange;
    int                                           mLandingPositionSpreadDegrees;
    ::SharedTypes::FloatRange                     mDistanceFromTargetLandingPosition;
    int                                           mRequiredAirBlocksAbove;
    int                                           mSnapToSurfaceBlockRange;
    ::std::vector<float>                          mAllowedJumpAngles;
    int                                           mJumpFromWaterTimeoutTicks;
    ::Mob&                                        mMob;
    bool                                          mDiscardFrictionDefault;
    ::Tick                                        mJumpedFromWaterEndTick;
    ::AABB const                                  mOriginalAabb;
    ::JumpAroundTargetGoal::State                 mState;
    ::BlockPos                                    mStartingPos;
    ::Tick                                        mGoalStartTick;
    ::Tick                                        mCooldownEndTick;
    ::std::optional<::JumpAroundTargetGoal::Jump> mJumpData;
    uint64                                        mPrepareJumpDurationTicks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual void tick() /*override*/;

    virtual bool canBeInterrupted() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~JumpAroundTargetGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JumpAroundTargetGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

    MCNAPI ::std::optional<::JumpAroundTargetGoal::Jump>
    _calculateOptimalJumpVector(::Vec3 const& targetPosition) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::BlockPos> _snapToSurface(::Vec3 const& targetPosition) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit JumpAroundTargetGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JumpAroundTargetGoal& operator=(JumpAroundTargetGoal const&);
    JumpAroundTargetGoal();
    JumpAroundTargetGoal(JumpAroundTargetGoal const&);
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

    MCNAPI bool $canBeInterrupted();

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
