#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/util/Reference.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"
#include "mc/deps/shared_types/v1_26_50/actor/OnHitCommandsStorage.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_50 {

struct ProjectileComponentDefinition {
public:
    // ProjectileComponentDefinition inner types define
    enum class ProjectileAnchor : uchar {
        Origin    = 0,
        EyeHeight = 1,
        Middle    = 2,
    };

    enum class ShouldBounce : uchar {
        No              = 0,
        IfInvulnerable  = 1,
        IfNoDamageDealt = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Vec3                                                                   mProjectileOffset;
    float                                                                    mProjectilePower;
    bool                                                                     mLightningOnHit;
    float                                                                    mGravity;
    float                                                                    mUpwardsAngleOffset;
    ::ParticleType                                                           mHitParticle;
    float                                                                    mUncertaintyBase;
    float                                                                    mUncertaintyMultiplier;
    float                                                                    mOnFireTime;
    int                                                                      mPotionEffect;
    float                                                                    mSplashRange;
    bool                                                                     mCatchFire;
    bool                                                                     mSpreadFire;
    float                                                                    mInertiaMod;
    float                                                                    mLiquidInertia;
    ::std::string                                                            mHitEntitySound;
    ::std::string                                                            mHitGroundSound;
    ::std::string                                                            mShootSound;
    ::SharedTypes::v1_26_50::ProjectileComponentDefinition::ProjectileAnchor mAnchor;
    ::SharedTypes::v1_26_50::OnHitCommandsStorage                            mOnHitCommands;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger                         mOnHitEvent;
    bool                                                                     mIsDangerous;
    bool                                                                     mReflectOnHurt;
    bool                                                                     mDestroyOnHurt;
    bool                                                                     mStopOnHurt;
    bool                                                                     mCritParticleOnHurt;
    bool                                                                     mShootTarget;
    bool                                                                     mIsHoming;
    ::SharedTypes::v1_26_50::ProjectileComponentDefinition::ShouldBounce     mShouldBounce;
    bool                                                                     mHitWater;
    bool                                                                     mMultipleHits;
    ::std::vector<::SharedTypes::Reference<(::SharedTypes::AssetType)1>>     mIgnoredEntities;
    bool                                                                     mHitNearestPassenger;
    bool                                                                     mIsolatedPhysics;
    float                                                                    mReflectImmunityInSeconds;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ProjectileComponentDefinition();

    MCNAPI ProjectileComponentDefinition(::SharedTypes::v1_26_50::ProjectileComponentDefinition const&);

    MCNAPI ProjectileComponentDefinition(::SharedTypes::v1_26_50::ProjectileComponentDefinition&&);

    MCNAPI ~ProjectileComponentDefinition();

    MCNAPI ::SharedTypes::v1_26_50::ProjectileComponentDefinition&
    operator=(::SharedTypes::v1_26_50::ProjectileComponentDefinition const&);

    MCNAPI ::SharedTypes::v1_26_50::ProjectileComponentDefinition&
    operator=(::SharedTypes::v1_26_50::ProjectileComponentDefinition&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_50::ProjectileComponentDefinition const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Vec3 const& DEFAULT_OFFSET();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::SharedTypes::v1_26_50::ProjectileComponentDefinition const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_50::ProjectileComponentDefinition&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50
