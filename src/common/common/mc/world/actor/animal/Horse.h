#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/animal/Animal.h"
#include "mc/world/actor/animal/HorseFlags.h"

// auto generated forward declare list
// clang-format off
class ActorDamageSource;
class ActorDefinitionGroup;
class ActorHurtResult;
class EntityContext;
class Player;
class Vec3;
#if defined(LL_PLAT_A)
struct ActorDataDirtyFlagsComponent;
struct ActorDataHorseFlagComponent;
#endif
struct ActorDefinitionIdentifier;
struct ActorUniqueID;
struct HurtParameters;
#if defined(LL_PLAT_A)
struct RenderPositionComponent;
#endif
struct RenderRotationComponent;
struct StandAnimationComponent;
struct VariantParameterList;
// clang-format on

class Horse : public ::Animal {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Horse() /*override*/;

    virtual void die(::ActorDamageSource const& damagesource) /*override*/;

    virtual void setHorseEating(bool state);

    virtual float getStandAnim(float a) const;

    virtual bool isHorseEating() const;

    virtual bool isMouthOpen() const;

    virtual void setStanding(bool value) /*override*/;

    virtual void onFailedTame() /*override*/;

    virtual void makeMad();

    virtual ::ActorUniqueID getControllingPlayer() const /*override*/;

    virtual bool tameToPlayer(::Player& player, bool tamingParticles);

    virtual void onSynchedDataUpdate(int dataId) /*override*/;

    virtual void openContainerComponent(::Player& player) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::Vec3 getInterpolatedRidingOffset(float a, int) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Vec3 getInterpolatedRidingOffset(float a, int const) const /*override*/;
#endif

    virtual float getShadowRadius() const /*override*/;

    virtual void feed(int itemId) /*override*/;

    virtual bool isImmobile() const /*override*/;

    virtual float causeFallDamageToActor(float fallDistance, float multiplier, ::ActorDamageSource source) /*override*/;

    virtual ::ActorHurtResult
    _hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters) /*override*/;

    virtual void reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Horse(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

    MCNAPI void _setHorseFlag(::HorseFlags flag, bool shouldAddFlag);

    MCNAPI void openMouth();

    MCNAPI void postAiStep();

    MCNAPI void postNormalTick();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Horse();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Vec3 getInterpolatedRidingOffset(
        ::RenderRotationComponent const& renderRotationComponent,
        ::StandAnimationComponent const& standAnimationComponent,
        float                            alpha
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::Vec3 getNewPassengerPos(
        ::RenderPositionComponent const& horseRenderPosComponent,
        ::RenderRotationComponent const& horseRenderRotComponent,
        ::StandAnimationComponent const& horseStandAnimComponent,
        float                            alpha,
        float                            passengerPosY
    );

    MCNAPI static void setHorseFlag(
        ::ActorDataHorseFlagComponent&  actorDataHorseFlag,
        ::ActorDataDirtyFlagsComponent& actorDataDirtyFlags,
        ::HorseFlags                    flag,
        bool                            shouldAddFlag
    );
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
    MCNAPI void $die(::ActorDamageSource const& damagesource);

    MCNAPI void $setHorseEating(bool state);

    MCNAPI float $getStandAnim(float a) const;

    MCNAPI bool $isHorseEating() const;

    MCNAPI bool $isMouthOpen() const;

    MCNAPI void $setStanding(bool value);

    MCNAPI void $onFailedTame();

    MCNAPI void $makeMad();

    MCNAPI ::ActorUniqueID $getControllingPlayer() const;

    MCNAPI bool $tameToPlayer(::Player& player, bool tamingParticles);

    MCNAPI void $onSynchedDataUpdate(int dataId);

    MCNAPI void $openContainerComponent(::Player& player);

#if !defined(LL_PLAT_A)
    MCNAPI ::Vec3 $getInterpolatedRidingOffset(float a, int) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Vec3 $getInterpolatedRidingOffset(float a, int const) const;
#endif

    MCNAPI float $getShadowRadius() const;

    MCNAPI void $feed(int itemId);

    MCNAPI bool $isImmobile() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    float $causeFallDamageToActor(float fallDistance, float multiplier, ::ActorDamageSource source);

    MCNAPI ::ActorHurtResult
    $_hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters);

    MCNAPI void $reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
