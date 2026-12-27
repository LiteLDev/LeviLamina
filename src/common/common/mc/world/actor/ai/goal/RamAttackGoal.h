#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/actor/ai/goal/ram_attack_goal_utils/RamGoalItemDropperInterface.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionTrigger;
#if defined(LL_PLAT_A)
class BlockPos;
class BlockSource;
#endif
class Mob;
class Path;
namespace RamAttackGoalUtils { class RamGoalItemDropperInterface; }
struct GoalId;
// clang-format on

class RamAttackGoal : public ::BaseGoal {
public:
    // RamAttackGoal inner types declare
    // clang-format off
    struct AttackPos;
    // clang-format on

    // RamAttackGoal inner types define
    enum class Direction : LL_PLATVAL_CA(int, uint){
        North = 0,
        South = 1,
        West  = 2,
        East  = 3,
    };

    enum class State : LL_PLATVAL_CA(int, uint){
        TakeAttackPos               = 0,
        TurnToTarget                = 1,
        VerifyTargetStillInPosition = 2,
        WaitOneSec                  = 3,
        Charge                      = 4,
        KnockAfterCharge            = 5,
        Done                        = 6,
    };

    struct AttackPos {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3                     mPosition;
        float                      mDistance;
        bool                       mCheckX;
        ::RamAttackGoal::Direction mDirection;
        bool                       mHasChargePos;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                                                               mMob;
    ::std::unique_ptr<::Path>                                            mPath;
    ::Vec3                                                               mPrepareChargePos;
    ::Vec3                                                               mTargetPos;
    ::Vec2                                                               mRamDirection;
    ::Tick                                                               mWaitBeforeChargeTimer;
    ::Tick                                                               mChargeTimeoutTimer;
    ::Tick                                                               mKnockAfterChargeTimeoutTimer;
    ::Tick                                                               mRamRetryTimeout;
    ::RamAttackGoal::State                                               mState;
    ::std::vector<::RamAttackGoal::AttackPos>                            mAttackPosVector;
    int                                                                  mRamDistance;
    int                                                                  mMinRamDistance;
    float                                                                mKnockbackForce;
    float                                                                mKnockbackHeight;
    float                                                                mBabyKnockbackModifier;
    float                                                                mRunSpeed;
    float                                                                mRamSpeed;
    ::std::vector<::ActorDefinitionTrigger>                              mOnStartTriggers;
    ::SharedTypes::Legacy::LevelSoundEvent                               mPreRamSound;
    ::SharedTypes::Legacy::LevelSoundEvent                               mRamImpactSound;
    ::SharedTypes::FloatRange                                            mCooldownTime;
    ::ActorUniqueID                                                      mTargetId;
    bool                                                                 mHasKnockbacked;
    ::Tick                                                               mCooldownTimeout;
    ::std::unique_ptr<::RamAttackGoalUtils::RamGoalItemDropperInterface> mRamGoalItemDropper;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~RamAttackGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RamAttackGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

    MCNAPI void _findTreeBehindTarget();

    MCNAPI bool _initiateRamAttack();

#if defined(LL_PLAT_A)
    MCNAPI bool _pathablePos(::BlockSource const& region, ::BlockPos blockPos);

    MCNAPI void _resetCooldown();
#endif

    MCNAPI void _tryKnockbackTarget();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RamAttackGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RamAttackGoal& operator=(RamAttackGoal const&);
    RamAttackGoal();
    RamAttackGoal(RamAttackGoal const&);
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
    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI bool $canUse();

    MCNAPI bool $canContinueToUse();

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
