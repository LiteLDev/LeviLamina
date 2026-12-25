#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/util/TargetSelectionMethod.h"
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionTrigger;
class BlockSource;
class ItemDescriptor;
class Mob;
struct GoalId;
// clang-format on

class MoveToBlockGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    int                                     mGiveUpTicks;
    int                                     mStayDurationTicks;
    float                                   mSpeedMod;
    float                                   mGoalRadiusSq;
    ::BlockPos                              mTargetBlockPos;
    ::Vec3                                  mTargetPositionOffset;
    float                                   mChanceToStart;
    int                                     mInterval;
    int                                     mSearchRange;
    int                                     mSearchHeight;
    ::TargetSelectionMethod                 mMethod;
    ::std::vector<::ActorDefinitionTrigger> mOnReachTriggers;
    ::std::vector<::ActorDefinitionTrigger> mOnStayCompletedTriggers;
    ::std::vector<::ItemDescriptor>         mTargetBlockDescriptors;
    uint64                                  mCooldownCounter;
    uint64 const                            mCooldownTimeoutTime;
    bool                                    mReachedTarget;
    int                                     mNextStartTick;
    int                                     mStayTicks;
    int                                     mTravelTicks;
    ::BlockPos                              mStartPos;
    ::Mob&                                  mMob;
    bool                                    mHasSentOnReachEvent;
    ::ActorFilterGroup                      mTargetBlockFilter;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual ~MoveToBlockGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool _findTargetBlock();

    MCNAPI bool _isValidTarget(::BlockSource& region, ::BlockPos& pos) const;

    MCNAPI void _moveToBlock();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MoveToBlockGoal(::Mob&);

    MoveToBlockGoal(::Mob&, ::std::string, ::GoalId const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MoveToBlockGoal& operator=(MoveToBlockGoal const&);
    MoveToBlockGoal();
    MoveToBlockGoal(MoveToBlockGoal const&);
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

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;

    MCNAPI void $start();

    MCNAPI void $stop();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
