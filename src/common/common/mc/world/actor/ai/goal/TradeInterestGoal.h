#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class TradeInterestGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                      mMob;
    ::ll::UntypedStorage<8, 40> mPlayer;
    bool                        mIsRunning;
    bool                        mIsOnlyTargetItemFound;
    float                       mInterestDistance;
    uint64                      mCurrentIndex;
    ::ItemStack                 mCarriedItem;
    ::ItemStack                 mPlayerItem;
    ::Tick                      mCarriedItemSwitchTimer;
    ::Tick                      mRemoveItemTimer;
    ::Tick                      mInterestTimer;
    ::Tick                      mInterestCooldown;
    ::Tick                      mInterestTimeMax;
    ::Tick                      mInterestTimeMaxHalf;
    ::Tick                      mRemoveTimeMax;
    ::Tick                      mCarriedSwitchMax;
    ::Tick                      mInterestCooldownMax;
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

    virtual ~TradeInterestGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TradeInterestGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TradeInterestGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TradeInterestGoal& operator=(TradeInterestGoal const&);
    TradeInterestGoal();
    TradeInterestGoal(TradeInterestGoal const&);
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
