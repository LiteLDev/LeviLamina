#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/comprehensive/ParticleType.h"
#endif
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/Actor.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/effect/EffectDuration.h"
#include "mc/world/effect/MobEffectInstance.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionGroup;
class CompoundTag;
class DataLoadHelper;
class EntityContext;
namespace mce { class Color; }
struct ActorDefinitionIdentifier;
struct VariantParameterList;
// clang-format on

class AreaEffectCloud : public ::Actor {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID                            mOwnerId;
    bool                                       mAffectOwner;
    int64                                      mSpawnTickClient;
    int                                        mReapplicationDelay;
    ::EffectDuration                           mDurationOnUse;
    int                                        mLocalPickupCount;
    float                                      mRadiusOnUse;
    ::std::vector<::MobEffectInstance>         mMobAreaEffects;
    ::std::unordered_map<::ActorUniqueID, int> mVictims;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void setOwner(::ActorUniqueID ownerID) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setOwner(::ActorUniqueID const ownerID) /*override*/;
#endif

    virtual void normalTick() /*override*/;

    virtual float getShadowRadius() const /*override*/;

    virtual void addAdditionalSaveData(::CompoundTag& tag) const /*override*/;

    virtual void readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual ~AreaEffectCloud() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AreaEffectCloud(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void addAreaEffect(::MobEffectInstance effect);

    MCNAPI void calculateAndSetRadiusPerTick();

    LL_PLATVAL_CA(MCAPI, MCNAPI) float getEffectiveRadius() const;

#if defined(LL_PLAT_A)
    MCNAPI ::ParticleType getParticle() const;
#endif

    MCNAPI void notifyPickup();

#if defined(LL_PLAT_A)
    MCNAPI void setAffectOwner(bool shouldAffect);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setDuration(::EffectDuration duration);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setInitialRadius(float radius);

#if defined(LL_PLAT_A)
    MCNAPI void setParticle(::ParticleType type);
#endif

    MCNAPI void setParticleColor(::mce::Color& c);

#if defined(LL_PLAT_A)
    MCNAPI void setPotion(short potionAUX);

    MCNAPI void setRadiusChangeOnPickup(float changeAmount);

    MCNAPI void setRadiusOnUse(float radiusOnUse);

    MCNAPI void setReapplicationDelay(int delay);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AreaEffectCloud();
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

#if !defined(LL_PLAT_A)
    MCNAPI void $setOwner(::ActorUniqueID ownerID);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setOwner(::ActorUniqueID const ownerID);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $normalTick();

    MCNAPI float $getShadowRadius() const;

    MCNAPI void $addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI void $readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
