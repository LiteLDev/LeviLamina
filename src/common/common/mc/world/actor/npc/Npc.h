#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/Mob.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
class ActorDefinitionGroup;
class ActorHurtResult;
class EntityContext;
namespace mce { class Color; }
struct ActorDefinitionIdentifier;
struct HurtParameters;
struct KnockbackParameters;
struct VariantParameterList;
// clang-format on

class Npc : public ::Mob {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual void
    initializeComponents(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual void newServerAiStep() /*override*/;

    virtual void die(::ActorDamageSource const& source) /*override*/;

    virtual bool canBeAffected(uint id) const /*override*/;

    virtual ::mce::Color getNameTagTextColor() const /*override*/;

    virtual bool canShowNameTag() const /*override*/;

    virtual bool isTargetable() const /*override*/;

    virtual void buildDebugInfo(::std::string& out) const /*override*/;

    virtual void
    knockback(::Actor* source, float damage, float xd, float zd, ::KnockbackParameters const& parameters) /*override*/;

    virtual bool canBePulledIntoVehicle() const /*override*/;

    virtual bool canExistWhenDisallowMob() const /*override*/;

    virtual ::ActorHurtResult
    _hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters) /*override*/;

    virtual ~Npc() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    Npc(::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Npc();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& SKIN_ID_TAG();

    MCNAPI static ::std::vector<::std::pair<::std::string, ::std::string>> const& Skins();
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
    MCNAPI void $reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params);

    MCNAPI void $initializeComponents(::ActorInitializationMethod method, ::VariantParameterList const& params);

    MCNAPI void $newServerAiStep();

    MCNAPI void $die(::ActorDamageSource const& source);

    MCNAPI bool $canBeAffected(uint id) const;

    MCNAPI ::mce::Color $getNameTagTextColor() const;

    MCNAPI bool $canShowNameTag() const;

    MCNAPI bool $isTargetable() const;

    MCNAPI void $buildDebugInfo(::std::string& out) const;

    MCNAPI void $knockback(::Actor* source, float damage, float xd, float zd, ::KnockbackParameters const& parameters);

    MCNAPI bool $canBePulledIntoVehicle() const;

    MCNAPI bool $canExistWhenDisallowMob() const;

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
