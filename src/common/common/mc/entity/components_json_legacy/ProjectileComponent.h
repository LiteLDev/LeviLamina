#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"
#include "mc/deps/core/math/Vec3.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/Difficulty.h"
#endif
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/v1_26_50/actor/ProjectileComponentDefinition.h"
#include "mc/entity/components_json_legacy/ProjectileHitState.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/ActorDefinitionTrigger.h"
#include "mc/world/actor/ActorType.h"
#include "mc/world/actor/TempEPtr.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/phys/HitResult.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
class BaseGameVersion;
class CompoundTag;
class DataLoadHelper;
class EntityContext;
class OnHitSubcomponent;
class Vec2;
// clang-format on

class ProjectileComponent {
public:
    // ProjectileComponent inner types define
    enum class EAxis : int {
        NONE = -1,
        X    = 0,
        Y    = 1,
        Z    = 2,
    };

    using ProjectileAnchor = ::SharedTypes::v1_26_50::ProjectileComponentDefinition::ProjectileAnchor;

    using ShouldBounce = ::SharedTypes::v1_26_50::ProjectileComponentDefinition::ShouldBounce;

public:
    // member variables
    // NOLINTBEGIN
    bool                                                                     mWasOnGround;
    bool                                                                     mNoPhysics;
    ::ActorUniqueID                                                          mOwnerId;
    ::Vec3                                                                   mThrownPos;
    ::Vec3                                                                   mApexPos;
    bool                                                                     mFoundApex;
    int                                                                      mDespawnTimer;
    int                                                                      mLifetime;
    int                                                                      mFlightTime;
    int                                                                      mOnGroundTime;
    int                                                                      mShakeTime;
    ::BlockPos                                                               mBlock;
    ::BlockPos                                                               mStuckToBlockPos;
    ::Vec3                                                                   mCollisionPos;
    int                                                                      mEnchantPower;
    int                                                                      mEnchantImpaler;
    ::HitResult                                                              mHitResult;
    uchar                                                                    mHitFacing;
    bool                                                                     mReflect;
    int                                                                      mReflectImmunityTicks;
    float                                                                    mPower;
    float                                                                    mDamage;
    ::Vec3                                                                   mOffset;
    ::ParticleType                                                           mHitParticle;
    float                                                                    mGravity;
    float                                                                    mUpwardsAngleOffset;
    ::std::vector<::OnHitSubcomponent*>                                      mOnHitCommands;
    ::ActorDefinitionTrigger                                                 mOnHitEvent;
    float                                                                    mUncertaintyBase;
    float                                                                    mUncertaintyMultiplier;
    float                                                                    mOnFireTime;
    int                                                                      mPotionEffect;
    float                                                                    mSplashRange;
    float                                                                    mKnockbackForce;
    bool                                                                     mCatchFire;
    bool                                                                     mSpreadFire;
    bool                                                                     mChanneling;
    float                                                                    mInertiaMod;
    float                                                                    mLiquidInertia;
    ::SharedTypes::v1_26_50::ProjectileComponentDefinition::ProjectileAnchor mSpawnPosAnchor;
    ::SharedTypes::Legacy::LevelSoundEvent                                   mHitEntitySound;
    ::SharedTypes::Legacy::LevelSoundEvent                                   mHitGroundSound;
    ::SharedTypes::Legacy::LevelSoundEvent                                   mShootSound;
    bool                                                                     mIsDangerous;
    bool                                                                     mShootTarget;
    bool                                                                     mDamageOwner;
    bool                                                                     mReflectOnHurt;
    bool                                                                     mDestroyOnHurt;
    bool                                                                     mStopOnHurt;
    bool                                                                     mCritParticleOnHurt;
    bool                                                                     mHitWater;
    bool                                                                     mHitActor;
    bool                                                                     mMultipleHits;
    int                                                                      mPiercingEnchantLevel;
    int                                                                      mActorHitCount;
    ::std::vector<::ActorType>                                               mIgnoredEntities;
    bool                                                                     mHitNearestPassenger;
    bool                                                                     mIsHoming;
    ::ActorUniqueID                                                          mPendingTargetID;
    ::TempEPtr<::Actor>                                                      mTarget;
    ::ActorUniqueID                                                          mTargetID;
    ::Vec3                                                                   mTargetDelta;
    int                                                                      mFlightSteps;
    ::ProjectileComponent::EAxis                                             mCurrentMoveDirection;
    ::ActorUniqueID                                                          mLastReflectActor;
    ::ProjectileHitState                                                     mHitState;
    ::SharedTypes::v1_26_50::ProjectileComponentDefinition::ShouldBounce     mShouldBounce;
    bool                                                                     mHasLeftOwner;
    uint                                                                     mCurrentDelay;
    bool                                                                     mWaitingForServer;
    bool                                                                     mWaitingForServerHitGround;
    ::HitResult                                                              mCachedHitResult;
    bool                                                                     mDelayOneFrame;
    bool                                                                     mShouldRestoreUsesMobTravelComponent;
    bool                                                                     mIsolatedPhysics;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ProjectileComponent();

    MCNAPI ProjectileComponent(::ProjectileComponent const&);

    MCNAPI ProjectileComponent(::ProjectileComponent&&);

    MCNAPI ~ProjectileComponent();

    MCNAPI void _selectNextMoveDirection(::Actor const& owner, ::ProjectileComponent::EAxis avoidAxis);

    MCNAPI void _tryReflectOnHurt(::Actor& owner, ::ActorDamageSource const& damageSource);

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI float computeCollisionMargin(::BaseGameVersion const& baseGameVersion);

    MCNAPI float getAirInertia() const;

    MCNAPI ::SharedTypes::v1_26_50::ProjectileComponentDefinition::ProjectileAnchor getAnchor();

    MCNAPI ::HitResult getCachedHitResult() const;

    MCNAPI bool getCatchFire() const;

    MCNAPI ::Vec3 getCollisionPos() const;

    MCNAPI bool getCritParticlesOnHurt() const;

    MCNAPI uint getCurrentDelay() const;

    MCNAPI float getDamage();

    MCNAPI bool getDamagesOwner();

    MCNAPI int getDelayedFrame();

    MCNAPI bool getDestroyOnHurt() const;

    MCNAPI bool getEnchantChanneling() const;

    MCNAPI int getEnchantPiercing() const;

    MCNAPI int getEnchantPower() const;

    MCNAPI int getFlightTime() const;

    MCNAPI bool getFoundApex() const;

    MCNAPI float getGravity() const;

    MCNAPI bool getHasLeftOwner() const;

    MCNAPI bool getHitActor() const;

    MCNAPI ::SharedTypes::Legacy::LevelSoundEvent getHitActorSound() const;

    MCNAPI ::SharedTypes::Legacy::LevelSoundEvent getHitGroundSound() const;

    MCNAPI ::HitResult getHitResult() const;

    MCNAPI bool getHitWater();

    MCNAPI bool getHitWater() const;
#endif

    MCNAPI ::std::vector<::ActorType> const getIgnoredEntities() const;

#if defined(LL_PLAT_A)
    MCNAPI bool getIsDangerous();

    MCNAPI bool getIsHoming() const;

    MCNAPI float getKnockbackForce() const;

    MCNAPI float getLiquidInertia() const;

    MCNAPI bool getMultipleHits() const;

    MCNAPI bool getNoPhysics() const;

    MCNAPI ::Vec3 getOffset();

    MCNAPI float getOnFireTime() const;

    MCNAPI int getOnGroundTime() const;

    MCNAPI ::ActorUniqueID getOwnerID() const;

    MCNAPI ::ParticleType getParticleOnHit() const;

    MCNAPI ::ActorUniqueID getPendingTargetID() const;

    MCNAPI bool getReflect() const;

    MCNAPI bool getReflectOnHurt() const;

    MCNAPI int getShakeTime() const;

    MCNAPI ::SharedTypes::Legacy::LevelSoundEvent getShootSound();

    MCNAPI bool getShootTarget();
#endif

    MCNAPI ::Vec3 getShooterAngle(::Actor& shooter) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_50::ProjectileComponentDefinition::ShouldBounce getShouldBounce() const;

    MCNAPI bool getSpreadFire() const;

    MCNAPI bool getStopOnHurt() const;

    MCNAPI ::BlockPos getStuckToBlockPos() const;

    MCNAPI float getThrowPower() const;

    MCNAPI float getUncertainty(::SharedTypes::Legacy::Difficulty diff) const;

    MCNAPI float getUncertaintyBase() const;

    MCNAPI bool getWaitingForServer() const;

    MCNAPI bool getWaitingToHitGround() const;

    MCNAPI bool getWasOnGround() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void handleMovementAndGravity(::Actor& owner, bool skipPositionUpdate);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void handleMovementHoming(::Actor& owner);

    MCNAPI void hurt(::Actor& owner, ::ActorDamageSource const& damageSource);

#if defined(LL_PLAT_A)
    MCNAPI int incrementDespawnTimer();

    MCNAPI int incrementFlightTime();

    MCNAPI int incrementLifetime();

    MCNAPI int incrementOnGroundTime();
#endif

    MCNAPI void initFromDefinition(::Actor& owner);

    MCNAPI void lerpMotion(::Actor& owner, ::Vec3 const& delta);

    MCNAPI void onComponentRemoved(::EntityContext& entity);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void onHit(::Actor& owner, ::HitResult const& hitResult);

    MCNAPI ::ProjectileComponent& operator=(::ProjectileComponent&&);

    MCNAPI void readAdditionalSaveData(::Actor&, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void setActiveTarget(::Actor const& owner, ::Actor* target);

#if defined(LL_PLAT_A)
    MCNAPI void setActorHitCount(int hitCount);

    MCNAPI void setAirInertia(float inertiaMod);

    MCNAPI void setApexPos(::Vec3 apexPos);

    MCNAPI void setCachedHitResult(::HitResult cachedHitResult);

    MCNAPI void setCatchFire(bool catchFire);

    MCNAPI void setChanneling(bool channeling);

    MCNAPI void setCritParticlesOnHurt(bool critParticlesOnHurt);

    MCNAPI void setCurrentDelay(uint currentDelay);

    MCNAPI void setDamage(float damage);

    MCNAPI void setDamagesOwner(bool damageOwner);

    MCNAPI void setDespawnTimer(int despawnTimer);

    MCNAPI void setDestroyOnHurt(bool destroyOnHurt);

    MCNAPI void setEnchantImpaler(int const& level);

    MCNAPI void setEnchantPower(int power);

    MCNAPI void setFlightTime(int flightTime);

    MCNAPI void setFoundApex(bool foundApex);

    MCNAPI void setFrameDelayed();

    MCNAPI void setGravity(float gravity);

    MCNAPI void setHasLeftOwner(bool hasLeftOwner);

    MCNAPI void setHitGroundSound(::SharedTypes::Legacy::LevelSoundEvent hitSound);

    MCNAPI void setHitResult(::HitResult result);

    MCNAPI void setHitSound(::SharedTypes::Legacy::LevelSoundEvent hitSound);

    MCNAPI void setKnockbackForce(float force);

    MCNAPI void setLiquidInertia(float liquidInertia);

    MCNAPI void setMultipleHits(bool multipleHits);

    MCNAPI void setNoPhysics(bool value);

    MCNAPI void setOnFireTime(float onFireTime);

    MCNAPI void setOnGroundTime(int onGroundTime);

    MCNAPI void setOwnerId(::ActorUniqueID id);

    MCNAPI void setParticleOnHit(::ParticleType hitParticle);

    MCNAPI void setPiercingEnchantLevel(int level);

    MCNAPI void setPotionEffect(int potionEffect);

    MCNAPI void setReflect(bool reflect);

    MCNAPI void setShakeTime(int time);

    MCNAPI void setShouldBounce(::SharedTypes::v1_26_50::ProjectileComponentDefinition::ShouldBounce shouldBounce);

    MCNAPI void setSplashRange(float range);

    MCNAPI void setStopOnHurt(bool stopOnHurt);

    MCNAPI void setWaitingForServer(bool waitingForServer);

    MCNAPI void setWaitingToHitGround(bool waitingForServerHitGround);

    MCNAPI void setWasOnGround(bool wasOnGround);
#endif

    MCNAPI void shoot(::Actor& owner, ::Actor& shooter);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void shoot(
        ::Actor&      owner,
        ::Vec3 const& dir,
        float         pow,
        float         uncertainty,
        ::Vec3 const& baseSpeed,
        ::Actor*      target
    );

    MCNAPI void tryApplyOffset(::Actor& owner, ::Actor* sender) const;

#if defined(LL_PLAT_A)
    MCNAPI bool _isLoyaltyTrident(::Actor const& owner) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProjectileComponent& operator=(ProjectileComponent const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static bool _isLoyaltyTrident(::Actor const& owner);
#endif

    MCNAPI static ::Vec2 dampenShooterAngle(::Vec2 const& angle, float angleOffset, ::BaseGameVersion const& version);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::ProjectileComponent const&);

    MCNAPI void* $constructor(::ProjectileComponent&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
