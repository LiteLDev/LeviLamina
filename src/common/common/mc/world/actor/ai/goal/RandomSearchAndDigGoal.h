#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionTrigger.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/actor/ai/util/ExpiringTick.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/Tick.h"
#include "mc/world/level/block/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Mob;
class Path;
struct GoalId;
// clang-format on

class RandomSearchAndDigGoal : public ::BaseGoal {
public:
    // RandomSearchAndDigGoal inner types define
    enum class CanUseOutcome : int {
        Ok                    = 0,
        InCooldown            = 1,
        NoNavigation          = 2,
        CouldNotFindTargetPos = 3,
        CouldNotCreatePath    = 4,
        CouldNotPathAllTheWay = 5,
    };

    enum class State : int {
        Searching = 0,
        Digging   = 1,
        Success   = 2,
        Done      = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    float                            mSpeedMod;
    float                            mGoalRadius;
    float                            mDigSpawnItemPosOffset;
    float                            mDigSpawnItemAfterSeconds;
    float                            mTargetDigPositionOffset;
    int                              mFindWantedPosRetries;
    int                              mSearchRangeXZ;
    int                              mSearchRangeY;
    ::ActorDefinitionTrigger         mOnSearchingStartEvent;
    ::ActorDefinitionTrigger         mOnFailDuringSearchingEvent;
    ::ActorDefinitionTrigger         mOnDiggingStartEvent;
    ::ActorDefinitionTrigger         mOnItemFoundEvent;
    ::ActorDefinitionTrigger         mOnFailDuringDiggingEvent;
    ::ActorDefinitionTrigger         mOnSuccessEvent;
    ::std::vector<::BlockDescriptor> mTargetBlocks;
    ::std::string                    mItemTable;
    ::Mob&                           mMob;
    ::RandomSearchAndDigGoal::State  mState;
    float                            mGoalRadiusSqr;
    bool                             mItemFound;
    ::BlockPos                       mTargetPos;
    ::std::unique_ptr<::Path>        mPath;
    ushort                           mCooldownDurationTicks;
    ushort                           mDiggingDurationTicks;
    ushort                           mSpawnItemAfterTicks;
    ::Tick                           mCooldownEndTick;
    ::Tick                           mItemFoundEndTick;
    ::Tick                           mDiggingEndTick;
    ::std::optional<::ExpiringTick>  mDiggingParticleCooldown;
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

    virtual ~RandomSearchAndDigGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RandomSearchAndDigGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

    MCNAPI ::std::optional<::BlockPos> _findWantedTargetPos() const;

#if !defined(LL_PLAT_A)
    MCNAPI bool _isValidTarget(::BlockSource const& region, ::BlockPos pos) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _isValidTarget(::BlockSource const& region, ::BlockPos const pos) const;

    MCNAPI void _resetCooldownEndTick();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RandomSearchAndDigGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RandomSearchAndDigGoal& operator=(RandomSearchAndDigGoal const&);
    RandomSearchAndDigGoal();
    RandomSearchAndDigGoal(RandomSearchAndDigGoal const&);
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
