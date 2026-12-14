#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/actor/ActorDefinitionTrigger.h"
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class TakeFlowerGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    float                    mSpeedModifier;
    ::ActorFilterGroup       mFilters;
    float                    mMinPickupFlowerWaitTicks;
    float                    mMaxPickupFlowerWaitTicks;
    ::Vec3                   mSearchArea;
    float                    mMaxRotationX;
    float                    mMaxHeadRotationY;
    float                    mMinDistanceToTargetSquared;
    ::ActorDefinitionTrigger mOnTakeFlower;
    int                      mPickupFlowerTick;
    bool                     mTakeFlower;
    ::Mob&                   mMob;
    ::WeakEntityRef          mOfferFlowerMob;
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

    virtual ~TakeFlowerGoal() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TakeFlowerGoal(::Mob&);

    TakeFlowerGoal(::Mob&, ::std::string, ::GoalId const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TakeFlowerGoal& operator=(TakeFlowerGoal const&);
    TakeFlowerGoal();
    TakeFlowerGoal(TakeFlowerGoal const&);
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
