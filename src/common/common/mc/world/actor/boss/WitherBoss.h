#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/entity/components/WitherBossPreAIStepResult.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/ActorDamageSource.h"
#include "mc/world/actor/ActorEvent.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/Mob.h"
#include "mc/world/actor/monster/Monster.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
class ActorDefinitionGroup;
class ActorHurtResult;
class Block;
class BlockSource;
class CompoundTag;
class DataLoadHelper;
class EntityContext;
class Level;
class MobEffectInstance;
#if !defined(LL_PLAT_A)
namespace mce { class UUID; }
#endif
struct ActorDefinitionIdentifier;
struct HurtEffectsSettings;
struct HurtParameters;
struct VariantParameterList;
// clang-format on

class WitherBoss : public ::Monster {
public:
    // WitherBoss inner types define
    enum class WitherAttackType : int {
        Charge        = 0,
        HurtExplosion = 1,
        Projectile    = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                    MAX_SHIELD_HEALTH;
    int                                    mShieldHealth;
    ::Vec2                                 mHeadRots[3];
    ::Vec2                                 mOldHeadRots[3];
    int                                    mNextHeadUpdate[3];
    int                                    mIdleHeadUpdates[3];
    int                                    mDestroyBlocksTick;
    int                                    mHealthThreshold;
    int                                    mPhase;
    bool                                   mWantsToExplode;
    bool                                   mCharging;
    ::Vec3                                 mChargeDirection;
    int                                    mChargeFrames;
    int                                    mPreparingCharge;
    int                                    mProjectileCounter;
    int                                    mSpawningFrames;
    int                                    mTimeTillNextShot;
    int                                    mFireRate;
    float                                  mSpinSpeed;
    int                                    mStunTimer;
    int                                    mFramesTillMove;
    bool                                   mWantsMove;
    bool                                   mIsPathing;
    int                                    mMaxHealth;
    int                                    mNumSkeletons;
    int                                    mMaxSkeletons;
    int                                    mMovementTime;
    int                                    mHealthIntervals;
    int                                    mLastHealthValue;
    int                                    mDelayShot;
    int                                    mTimeSinceLastShot;
    float                                  mAttackRange;
    bool                                   mSecondVolley;
    int                                    mMainHeadAttackCountdown;
    ::std::unique_ptr<::ActorDamageSource> mDeathSource;
    int                                    mlastFiredHead;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual void reloadHardcodedClient(::ActorInitializationMethod method) /*override*/;

    virtual void aiStep() /*override*/;

    virtual void newServerAiStep() /*override*/;

    virtual bool canBeAffected(uint effectId) const /*override*/;

    virtual bool canBeAffectedByArrow(::MobEffectInstance const& effect) const /*override*/;

    virtual void
    hurtEffects(::ActorDamageSource const& source, float damage, ::HurtEffectsSettings const& settings) /*override*/;

    virtual void addAdditionalSaveData(::CompoundTag& tag) const /*override*/;

    virtual void readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual float causeFallDamageToActor(float distance, float multiplier, ::ActorDamageSource source) /*override*/;

    virtual int getArmorValue() const /*override*/;

    virtual void die(::ActorDamageSource const& source) /*override*/;

    virtual void remove() /*override*/;

    virtual bool startRiding(::Actor& vehicle, bool forceRiding) /*override*/;

    virtual void handleEntityEvent(::ActorEvent id, int data) /*override*/;

    virtual bool isInvulnerableTo(::ActorDamageSource const& source) const /*override*/;

    virtual ::Vec3 getFiringPos() const /*override*/;

    virtual ::ActorHurtResult
    _hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters) /*override*/;

    virtual ~WitherBoss() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WitherBoss(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _destroyBlocks(
        ::Level&                       level,
        ::AABB const&                  bb,
        ::BlockSource&                 region,
        int                            range,
        ::WitherBoss::WitherAttackType attackType
    );

    MCNAPI void _performRangedAttack(int headID, ::Vec3 const& targetPos, bool dangerous);

    MCNAPI void awardSpawnWitherAchievement() const;

#if defined(LL_PLAT_A)
    MCNAPI void baseDie();

    MCNAPI ::Vec2 getHeadRot(int headID) const;

    MCNAPI int getInvulnerableTicks() const;

    MCNAPI bool hasAerialAttack() const;
#endif

    MCNAPI void postAiStep();

    MCNAPI ::WitherBossPreAIStepResult preAiStep();

#if defined(LL_PLAT_A)
    MCNAPI void removeSkeleton();
#endif

    MCNAPI void setAlternativeTarget(int headIndex, ::ActorUniqueID entityId);

#if defined(LL_PLAT_A)
    MCNAPI void setIsPathing(bool isPathing);

    MCNAPI void setShotDelay(int delay);

    MCNAPI void setWantsToMove(bool shouldMove);

    MCNAPI bool wantsToMove();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WitherBoss();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool canDestroy(::Block const& block, ::WitherBoss::WitherAttackType attackType);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::mce::UUID const& MAX_HEALTH_CAP_UUID();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );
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
    MCNAPI void $reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params);

    MCNAPI void $reloadHardcodedClient(::ActorInitializationMethod method);

    MCNAPI void $aiStep();

    MCNAPI void $newServerAiStep();

    MCNAPI bool $canBeAffected(uint effectId) const;

    MCNAPI bool $canBeAffectedByArrow(::MobEffectInstance const& effect) const;

    MCNAPI void $hurtEffects(::ActorDamageSource const& source, float damage, ::HurtEffectsSettings const& settings);

    MCNAPI void $addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI void $readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI float $causeFallDamageToActor(float distance, float multiplier, ::ActorDamageSource source);

    MCNAPI int $getArmorValue() const;

    MCNAPI void $die(::ActorDamageSource const& source);

    MCNAPI void $remove();

    MCNAPI bool $startRiding(::Actor& vehicle, bool forceRiding);

    MCNAPI void $handleEntityEvent(::ActorEvent id, int data);

    MCNAPI bool $isInvulnerableTo(::ActorDamageSource const& source) const;

    MCNAPI ::Vec3 $getFiringPos() const;

    MCNAPI ::ActorHurtResult
    $_hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
