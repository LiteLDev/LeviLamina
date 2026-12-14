#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/Mob.h"
#include "mc/world/actor/monster/HumanoidMonster.h"
#include "mc/world/actor/monster/Monster.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
class ActorDefinitionGroup;
class ActorHurtResult;
class EntityContext;
class WitherBoss;
struct ActorDefinitionIdentifier;
// clang-format on

class Skeleton : public ::HumanoidMonster {
public:
    // Skeleton inner types define
    enum class SkeletonType : LL_PLATVAL_CA(int, uint){
        DEFAULT = 0,
        WITHER  = 1,
        STRAY   = 2,
        BOGGED  = 3,
        PARCHED = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::WitherBoss* mParentWither;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void die(::ActorDamageSource const& source) /*override*/;

    virtual ::ActorHurtResult
    doHurtTarget(::Actor* target, ::SharedTypes::Legacy::ActorDamageCause const& cause) /*override*/;

    virtual bool canBeAffected(uint effectId) const /*override*/;

    virtual void setTarget(::Actor* target) /*override*/;

    virtual void normalTick() /*override*/;

    virtual void getDebugText(::std::vector<::std::string>& outputInfo) /*override*/;

    virtual ~Skeleton() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Skeleton(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

#if defined(LL_PLAT_A)
    MCNAPI void setWitherParent(::WitherBoss* wither);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Skeleton();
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $die(::ActorDamageSource const& source);

    MCNAPI ::ActorHurtResult $doHurtTarget(::Actor* target, ::SharedTypes::Legacy::ActorDamageCause const& cause);

    MCNAPI bool $canBeAffected(uint effectId) const;

    MCNAPI void $setTarget(::Actor* target);

    MCNAPI void $normalTick();

    MCNAPI void $getDebugText(::std::vector<::std::string>& outputInfo);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
