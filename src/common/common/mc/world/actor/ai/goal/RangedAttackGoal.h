#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/TempEPtr.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Mob;
struct GoalId;
// clang-format on

class RangedAttackGoal : public ::BaseGoal {
public:
    // RangedAttackGoal inner types define
    enum class InRangeMovementMode : int {
        HoldPosition = 0,
        FollowTarget = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                                  mMob;
    ::TempEPtr<::Actor>                     mTarget;
    bool                                    mIsChargedAttack;
    bool                                    mUsingChargedItem;
    bool                                    mSetPersistent;
    bool                                    mSwing;
    int                                     mReloadBurstTicks;
    int                                     mCanSeeTargetTicks;
    int                                     mBurstShotsLeft;
    int                                     mBurstTicks;
    int                                     mBurstCooldownTicks;
    int                                     mChargeTicks;
    int                                     mReloadTicksMin;
    int                                     mReloadTicksMax;
    int                                     mChargeReadyTicks;
    int                                     mChargeReloadTicks;
    int                                     mBurstShots;
    int                                     mTargetInSightTicks;
    float                                   mAttackRadius;
    float                                   mAttackRadiusMin;
    float                                   mAttackRadiusMinSq;
    float                                   mMaxRotationX;
    float                                   mMaxHeadRotationY;
    float                                   mRangedFov;
    float                                   mSpeedMultiplier;
    ::RangedAttackGoal::InRangeMovementMode mInRangeMovementMode;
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

    virtual ~RangedAttackGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RangedAttackGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

    MCNAPI void _dischargeCarriedItem();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RangedAttackGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RangedAttackGoal& operator=(RangedAttackGoal const&);
    RangedAttackGoal();
    RangedAttackGoal(RangedAttackGoal const&);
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
