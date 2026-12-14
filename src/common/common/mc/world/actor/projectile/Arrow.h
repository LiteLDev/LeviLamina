#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/Actor.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/projectile/AbstractArrow.h"
#include "mc/world/actor/projectile/PredictableProjectile.h"
#if defined(LL_PLAT_A)
#include "mc/world/effect/EffectDuration.h"
#include "mc/world/effect/MobEffect.h"
#endif
#include "mc/world/effect/MobEffectInstance.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionGroup;
class CompoundTag;
class DataLoadHelper;
class EntityContext;
class ItemStack;
class Player;
class Vec3;
namespace mce { class Color; }
struct ActorDefinitionIdentifier;
struct VariantParameterList;
// clang-format on

class Arrow : public ::AbstractArrow {
public:
    // Arrow inner types define
    enum class Data : int {
        IsCritical     = 16,
        TippedAuxValue = 18,
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                mLife;
    bool                               mHasSkippedFirstCritParticle;
    int                                mEnchantFlame;
    int                                mEnchantInfinity;
    ::std::vector<::MobEffectInstance> mMobEffects;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual void shoot(::Vec3 const& dir, float pow, float uncertainty, ::Vec3 const& baseSpeed) /*override*/;

    virtual void normalTick() /*override*/;

    virtual void playerTouch(::Player& player) /*override*/;

    virtual void setAuxValue(int aux) /*override*/;

    virtual ::ItemStack _getPickupItem() const /*override*/;

    virtual void addAdditionalSaveData(::CompoundTag& tag) const /*override*/;

    virtual void readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual ::mce::Color getEffectColor();

    virtual ~Arrow() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Arrow(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

    MCNAPI void addMobEffect(::MobEffectInstance effect);

#if !defined(LL_PLAT_S)
    MCNAPI int getAuxValue() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setCritical(bool isCrit);

    MCNAPI void setEnchantFlame(int level);

    MCNAPI void setEnchantInfinity(int level);

    MCNAPI void setEnchantPower(int level);

    MCNAPI void setEnchantPunch(int level);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Arrow();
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

    MCNAPI void $shoot(::Vec3 const& dir, float pow, float uncertainty, ::Vec3 const& baseSpeed);

    MCNAPI void $normalTick();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $playerTouch(::Player& player);

    MCNAPI void $setAuxValue(int aux);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStack $_getPickupItem() const;

    MCNAPI void $addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI void $readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI ::mce::Color $getEffectColor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
