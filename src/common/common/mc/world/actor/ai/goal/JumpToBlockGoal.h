#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/Tick.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class ItemDescriptor;
class Mob;
class MoveControlComponent;
class NavigationComponent;
struct GoalId;
// clang-format on

class JumpToBlockGoal : public ::BaseGoal {
public:
    // JumpToBlockGoal inner types declare
    // clang-format off
    struct WeightedJumpToBlockPos;
    // clang-format on

    // JumpToBlockGoal inner types define
    enum class JumpState : uchar {
        LookingForBlock = 0,
        FaceJump        = 1,
        Jump            = 2,
        Airborne        = 3,
        Done            = 4,
    };

    struct WeightedJumpToBlockPos {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockPos targetPos;
        ::Vec3     velocityVector;
        int        mWeight;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                                                   mMob;
    bool                                                     mDiscardFrictionDefault;
    ::Tick                                                   mCooldownTimeout;
    ::Tick                                                   mNextCandidateCheck;
    int                                                      mCandidateAttemptCounter;
    ::JumpToBlockGoal::JumpState                             mState;
    ::std::vector<::Vec3>                                    mJumpCurve;
    ::BlockPos                                               mTargetBlockPos;
    ::std::vector<::BlockPos>                                mCandidateBlocksPositions;
    ::BlockPos                                               mStartingPos;
    ::std::vector<::JumpToBlockGoal::WeightedJumpToBlockPos> mJumpableBlocksPositions;
    ::Vec3                                                   mVelocityVector;
    ::Tick                                                   mFaceJumpTimer;
    ::AABB const                                             mOriginalAabb;
    int                                                      mSearchWidth;
    int                                                      mSearchHeight;
    int                                                      mMinPathLength;
    int                                                      mMinDistance;
    ::SharedTypes::FloatRange                                mCooldownTime;
    float                                                    mScaleFactor;
    float                                                    mMaxVelocity;
    ::std::vector<::ItemDescriptor>                          mPreferredBlocks;
    float                                                    mPreferredBlocksChance;
    ::std::vector<::ItemDescriptor>                          mForbiddenBlocks;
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

    virtual ~JumpToBlockGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JumpToBlockGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

    MCNAPI void _clearGoalState();

    MCNAPI bool _findCandidateBlocks(::NavigationComponent& navigation);

    MCNAPI bool _findJumpableBlocks(bool useOnlyPreferredBlocksIfAny);

    MCNAPI bool _findTargetBlock();

    MCNAPI bool _turnToTarget(::MoveControlComponent const& moveControl) const;

#if defined(LL_PLAT_A)
    MCNAPI void resetCooldown();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit JumpToBlockGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JumpToBlockGoal& operator=(JumpToBlockGoal const&);
    JumpToBlockGoal();
    JumpToBlockGoal(JumpToBlockGoal const&);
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
