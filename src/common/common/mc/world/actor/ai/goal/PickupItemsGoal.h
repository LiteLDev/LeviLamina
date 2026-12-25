#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/v1_26_60/actor/ShareableComponentDefinition.h"
#include "mc/world/actor/ActorDefinitionTrigger.h"
#include "mc/world/actor/TempEPtr.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ItemDescriptor;
class ItemStack;
class Mob;
class Path;
class WeakEntityRef;
struct DistanceSortedActor;
struct GoalId;
// clang-format on

class PickupItemsGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionTrigger        mOnStartEvent;
    ::ActorDefinitionTrigger        mOnEndEvent;
    ::TempEPtr<::Actor>             mTarget;
    ::std::vector<::ItemDescriptor> mExcludedItemsList;
    ::std::vector<::WeakEntityRef>  mFilteredPickupTargets;
    ::std::unique_ptr<::Path>       mPath;
    ::Mob&                          mMob;
    ::Vec3                          mTargetPos;
    int                             mSearchRange;
    int                             mSearchHeight;
    int                             mRandomStopInterval;
    int                             mTimeToRecalcPath;
    int                             mTimeoutAfterBeingAttacked;
    float                           mSpeedModifier;
    float                           mGoalRadiusSq;
    bool                            mPickupBasedOnChance;
    bool                            mTrackTarget;
    bool                            mCanPickupAnyItem;
    bool                            mCanPickupToHandOrEquipment;
    bool                            mPickupSameItemsAsInHand;
    bool                            mStopIfHoldingItem;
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

    virtual ~PickupItemsGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PickupItemsGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

    MCNAPI void _dropItem(::ItemStack const& item) const;

    MCNAPI ::std::vector<::WeakEntityRef>
    _filterValidTargets(::std::vector<::DistanceSortedActor> const& entities) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::v1_26_60::ShareableComponentDefinition::
        ShareableData const* _getShareableItem(::ItemStack const& item) const;

    MCNAPI bool _hasRoomForCarriedItem() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PickupItemsGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PickupItemsGoal& operator=(PickupItemsGoal const&);
    PickupItemsGoal();
    PickupItemsGoal(PickupItemsGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $start();

    MCNAPI void $stop();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $tick();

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
