#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ActorCategory.h"
#include "mc/world/actor/ActorDefinitionTrigger.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Mob;
class NavigationComponent;
class Path;
#if !defined(LL_PLAT_A)
namespace SharedTypes::v1_26_40 { struct MeleeAttackBaseGoalDefinition; }
#endif
struct GoalId;
// clang-format on

class MeleeAttackBaseGoal : public ::BaseGoal {
public:
    // MeleeAttackBaseGoal inner types declare
    // clang-format off
    struct NavigationSettings;
    // clang-format on

    // MeleeAttackBaseGoal inner types define
    struct NavigationSettings {
    public:
        // NavigationSettings inner types define
#if !defined(LL_PLAT_A)
        using DefinitionType = ::SharedTypes::v1_26_40::MeleeAttackBaseGoalDefinition;
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::Path> mPath;
        int                       mMinPathTicks;
        int                       mMaxPathTicks;
        int                       mPathFailTickIncrease;
        int                       mInnerBoundaryTickIncrease;
        int                       mOuterBoundaryTickIncrease;
        int                       mTicksToRecalculatePath;
        float                     mPathInnerBoundarySq;
        float                     mPathOuterBoundarySq;
        float                     mSpeedMultiplier;
        bool                      mRequireCompletePath;
        bool                      mTrackTarget;
        bool                      mHijackMountNavigation;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~NavigationSettings();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::MeleeAttackBaseGoal::NavigationSettings mNavigation;
    ::Mob&                                    mMob;
    ::ll::UntypedStorage<8, 40>               mTarget;
    ::Vec3                                    mLastCachedTargetPosition;
    ::ActorCategory                           mAttackTypes;
    ::ActorDefinitionTrigger                  mOnAttack;
    ::ActorDefinitionTrigger                  mOnKill;
    float                                     mMeleeFov;
    float                                     mMaxRotationX;
    float                                     mMaxHeadRotationY;
    int                                       mRandomStopInterval;
    int                                       mAttackTicks;
    int                                       mCooldownTicks;
    bool                                      mAttackOnce;
    bool                                      mHasAttacked;
    bool                                      mSetPersistent;
    bool                                      mCanSpreadOnFire;
    bool                                      mCheckTargetInsideAABB;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MeleeAttackBaseGoal() /*override*/;

    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual void tick() = 0;

    virtual int getAttackTicksResetValue() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MeleeAttackBaseGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

    MCNAPI void _attemptAttackTarget(::Actor& target, bool canReachTarget, bool hasLineOfSight);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _attemptMoveToTargetPosition(::Actor const& target, bool canReachTarget, float targetDistanceSq);

#if defined(LL_PLAT_A)
    MCNAPI void _decrementAttackTicks();

    MCNAPI void _decrementPathRecalculationTicks();

    MCNAPI ::Vec3 const& _getLastCachedTargetPosition() const;

    MCNAPI ::Mob& _getMob() const;
#endif

    MCNAPI ::Mob& _getNavigatingMob() const;

    MCNAPI ::NavigationComponent* _getNavigationComponent() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Actor* _getTarget() const;

    MCNAPI int _getTicksToRecalculatePath() const;

    MCNAPI void _increasePathRecalculationFailureTick();
#endif

    MCNAPI bool _isNavigationDoneOrStuck() const;

#if defined(LL_PLAT_A)
    MCNAPI void _resetAttackTicks();

    MCNAPI void _setHasAttacked();
#endif

    MCNAPI bool _targetPositionPutsMobInSun();

#if defined(LL_PLAT_A)
    MCNAPI int getAttackTicks() const;

    MCNAPI int getCooldownTicks() const;

    MCNAPI float getMeleeFOV() const;

    MCNAPI bool hasAttackTicksLeft() const;

    MCNAPI bool isWithinFoV(::Vec3 const& position) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MeleeAttackBaseGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MeleeAttackBaseGoal& operator=(MeleeAttackBaseGoal const&);
    MeleeAttackBaseGoal();
    MeleeAttackBaseGoal(MeleeAttackBaseGoal const&);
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

    MCNAPI int $getAttackTicksResetValue() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
