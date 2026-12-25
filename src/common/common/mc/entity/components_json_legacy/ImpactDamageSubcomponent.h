#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_50/actor/ImpactDamageSubcomponentDefinition.h"
#include "mc/entity/components_json_legacy/OnHitSubcomponent.h"
#include "mc/util/FloatRange.h"
#include "mc/world/actor/ActorType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ProjectileComponent;
namespace Json { class Value; }
namespace SharedTypes::v1_26_50 { struct ProjectileOnHitSubcomponent; }
// clang-format on

class ImpactDamageSubcomponent : public ::OnHitSubcomponent {
public:
    // ImpactDamageSubcomponent inner types define
    using DifficultyRandomization =
        ::SharedTypes::v1_26_50::ImpactDamageSubcomponentDefinition::DifficultyRandomization;

public:
    // member variables
    // NOLINTBEGIN
    ::FloatRange                                                                         mProjectileDamage;
    ::ActorType                                                                          mFilter;
    bool                                                                                 mCatchFire;
    bool                                                                                 mSpreadFire;
    bool                                                                                 mChanneling;
    bool                                                                                 mKnockback;
    ::SharedTypes::v1_26_50::ImpactDamageSubcomponentDefinition::DifficultyRandomization mDifficultyRandomization;
    bool                                                                                 mCeilPreCriticalDamage;
    bool                                                                                 mDestroyOnHit;
    bool  mRegisterLastHurtRequiresDamage;
    bool  mDestroyOnHitRequiresDamage;
    bool  mApplyKnockbackToBlockingTargets;
    int   mMaxCriticalDamage;
    int   mMinCriticalDamage;
    float mPowerMultiplier;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initFromDefinition(::SharedTypes::v1_26_50::ProjectileOnHitSubcomponent const& component) /*override*/;

    virtual void writetoJSON(::Json::Value& component) const /*override*/;

    virtual void doOnHitEffect(::Actor& owner, ::ProjectileComponent& component) /*override*/;

    virtual char const* getName() const /*override*/;

    virtual ~ImpactDamageSubcomponent() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $initFromDefinition(::SharedTypes::v1_26_50::ProjectileOnHitSubcomponent const& component);

    MCNAPI void $writetoJSON(::Json::Value& component) const;

    MCNAPI void $doOnHitEffect(::Actor& owner, ::ProjectileComponent& component);

    MCNAPI char const* $getName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
