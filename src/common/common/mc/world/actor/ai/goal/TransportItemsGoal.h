#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/actor/ai/goal/TransportItemsGoalSettings.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/Tick.h"
#include "mc/world/level/block/actor/ChestBlockActor.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class TransportItemsGoal : public ::BaseGoal {
public:
    // TransportItemsGoal inner types declare
    // clang-format off
    class ContainerCloser;
    // clang-format on

    // TransportItemsGoal inner types define
    enum class Event : int {
        StartTakeInteractionWillFail     = 0,
        StartTakeInteractionWillSucceed  = 1,
        StartPlaceInteractionWillFail    = 2,
        StartPlaceInteractionWillSucceed = 3,
        FinishedInteraction              = 4,
    };

    enum class State : int {
        Idle        = 0,
        Travelling  = 1,
        Queuing     = 2,
        Interacting = 3,
    };

    class ContainerCloser {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::weak_ptr<::ChestBlockActor::ChestCloser> mChestCloser;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ContainerCloser(::std::weak_ptr<::ChestBlockActor::ChestCloser>);

        ~ContainerCloser() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ContainerCloser();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                                                 mMob;
    ::TransportItemsGoalSettings                           mSettings;
    ::TransportItemsGoal::State                            mState;
    uint                                                   mCountedPositions;
    ::std::vector<::BlockPos>                              mVisitedPositions;
    ::std::optional<::Tick>                                mInteractEndTick;
    ::std::optional<::Tick>                                mCooldownEndTick;
    ::std::optional<::BlockPos>                            mTargetContainerPosition;
    ::std::optional<bool>                                  mWasHoldingItemLastTick;
    ::std::optional<::TransportItemsGoal::ContainerCloser> mContainerCloser;
    bool                                                   mCheckLineOfSight;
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

    virtual ~TransportItemsGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TransportItemsGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

    MCNAPI bool _canSeeTarget(::BlockPos const& targetPosition) const;

#if !defined(LL_PLAT_A)
    MCAPI void _executeEvent(::TransportItemsGoal::Event event) const;

    MCNAPI void _reset();

    MCNAPI void _startCooldown();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TransportItemsGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransportItemsGoal& operator=(TransportItemsGoal const&);
    TransportItemsGoal();
    TransportItemsGoal(TransportItemsGoal const&);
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
