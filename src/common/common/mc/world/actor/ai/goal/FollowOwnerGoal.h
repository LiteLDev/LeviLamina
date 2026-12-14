#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Mob;
class NavigationComponent;
class Player;
struct DimensionType;
struct GoalId;
// clang-format on

class FollowOwnerGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                      mMob;
    ::ll::UntypedStorage<8, 40> mOwner;
    int                         mTimeToRecalculatePath;
    float                       mSpeed;
    float                       mStartDistance;
    float                       mStopDistance;
    float                       mMaxDistance;
    bool                        mOldAvoidWater;
    bool                        mOldAvoidPortals;
    bool                        mCanTeleport;
    bool                        mIgnoreVibrations;
    int                         mPostTeleportDistance;
    bool                        mRandomizeAndCheckForClearanceWhenTeleporting;
    bool                        mKeepFollowingAfterTeleporting;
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

    virtual void
    onPlayerDimensionChanged(::Player* player, ::DimensionType fromDimension, ::DimensionType toDimension) /*override*/;

    virtual ~FollowOwnerGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FollowOwnerGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

    MCNAPI bool _canReachOwner(::Mob& owner, ::NavigationComponent& navigationComponent) const;

    MCNAPI void _tryToTeleport(::Mob& owner) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FollowOwnerGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FollowOwnerGoal& operator=(FollowOwnerGoal const&);
    FollowOwnerGoal();
    FollowOwnerGoal(FollowOwnerGoal const&);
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

    MCNAPI void $onPlayerDimensionChanged(::Player* player, ::DimensionType fromDimension, ::DimensionType toDimension);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
