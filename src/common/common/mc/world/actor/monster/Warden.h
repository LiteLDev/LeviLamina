#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/Mob.h"
#include "mc/world/actor/ai/util/ExpiringTick.h"
#include "mc/world/actor/monster/Monster.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
class ActorDefinitionGroup;
class ActorHurtResult;
class EntityContext;
struct ActorDefinitionIdentifier;
struct HurtParameters;
// clang-format on

class Warden : public ::Monster {
public:
    // member variables
    // NOLINTBEGIN
    ::Tick                          mTouchAngerCooldownExpiryTick;
    ::std::optional<::ExpiringTick> mSonicBoomCooldown;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canDisableShield() /*override*/;

    virtual bool isInvulnerableTo(::ActorDamageSource const& source) const /*override*/;

    virtual void onSynchedDataUpdate(int dataId) /*override*/;

    virtual void onPush(::Actor& source) /*override*/;

    virtual void normalTick() /*override*/;

    virtual void setTarget(::Actor* target) /*override*/;

    virtual bool checkSpawnRules(bool fromSpawner) /*override*/;

    virtual bool checkSpawnObstruction() const /*override*/;

    virtual ::ActorHurtResult
    _hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters) /*override*/;

    virtual ::ActorHurtResult
    doHurtTarget(::Actor* target, ::SharedTypes::Legacy::ActorDamageCause const& cause) /*override*/;

    virtual ~Warden() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Warden(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Warden(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Warden();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canDisableShield();

    MCNAPI bool $isInvulnerableTo(::ActorDamageSource const& source) const;

    MCNAPI void $onSynchedDataUpdate(int dataId);

    MCNAPI void $onPush(::Actor& source);

    MCNAPI void $normalTick();

    MCNAPI void $setTarget(::Actor* target);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $checkSpawnRules(bool fromSpawner);

    MCNAPI bool $checkSpawnObstruction() const;

    MCNAPI ::ActorHurtResult
    $_hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters);

    MCNAPI ::ActorHurtResult $doHurtTarget(::Actor* target, ::SharedTypes::Legacy::ActorDamageCause const& cause);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
