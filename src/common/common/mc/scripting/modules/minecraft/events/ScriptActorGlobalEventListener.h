#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/scripting/modules/minecraft/Listener.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandleValue.h"
#include "mc/deps/script_core/lifetime_registry/scripting/TypedObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/deps/script_core/runtime/scripting/ContextId.h"
#include "mc/scripting/modules/minecraft/Listener.h"
#endif
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/events/EventListenerDispatcher.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorEventListener;
namespace ScriptModuleMinecraft { class IScriptWorldAfterEvents; }
#if defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ScriptV010Events; }
namespace ScriptModuleMinecraft { class ScriptWorldAfterEvents; }
namespace ScriptModuleMinecraft::ScriptGlobalEventListenerUtils { struct Listener; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
#endif
struct ActorAcquiredItemEvent;
struct ActorAddEffectEvent;
struct ActorAttackEvent;
struct ActorDefinitionEndedEvent;
struct ActorDiedEvent;
struct ActorDroppedItemEvent;
struct ActorHealEvent;
struct ActorHealthChangedEvent;
struct ActorHurtEvent;
struct ActorRemovedEvent;
struct ActorUpgradeEndedEvent;
struct MountTamingEvent;
struct ProjectileHitEvent;
struct TamingEvent;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptActorGlobalEventListener : public ::EventListenerDispatcher<::ActorEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptGlobalEventListenerUtils::Listener> mListeners;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onEvent(::ActorAddEffectEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::ActorDefinitionEndedEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::ActorUpgradeEndedEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::ActorHealEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::ActorHurtEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::ActorDiedEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::ActorAttackEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::ActorHealthChangedEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::ActorDroppedItemEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::ActorAcquiredItemEvent const& eventData) /*override*/;

#if defined(LL_PLAT_A)
    virtual ::EventResult onActorSneakChanged(::Actor& actor, bool isSneaking) /*override*/;
#endif

    virtual ::EventResult onEvent(::ProjectileHitEvent const& projectileHitEvent) /*override*/;

    virtual ::EventResult onEvent(::ActorRemovedEvent const& actorRemovedEvent) /*override*/;

#if defined(LL_PLAT_A)
    virtual ::EventResult onActorCreated(::Actor& actor, ::ActorInitializationMethod initializationMethod) /*override*/;
#endif

    virtual ::EventResult onEvent(::MountTamingEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::TamingEvent const& eventData) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::EventResult onActorSneakChanged(::Actor& actor, bool isSneaking) /*override*/;

    virtual ::EventResult onActorCreated(::Actor& actor, ::ActorInitializationMethod initializationMethod) /*override*/;
#endif

    virtual ~ScriptActorGlobalEventListener() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void registerListener(
        ::Scripting::WeakLifetimeScope const&                                     scope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptV010Events> handle
    );

    MCNAPI void registerListener(
        ::Scripting::WeakLifetimeScope const&                                           scope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldAfterEvents> handle
    );

    MCNAPI void
    unregisterListener(::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::IScriptWorldAfterEvents> handle);
#endif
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
    LL_PLATVAL_CA(MCAPI, MCNAPI)::EventResult $onEvent(::ActorAddEffectEvent const& eventData);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::EventResult $onEvent(::ActorDefinitionEndedEvent const& eventData);

    MCNAPI ::EventResult $onEvent(::ActorUpgradeEndedEvent const& eventData);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::EventResult $onEvent(::ActorHealEvent const& eventData);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::EventResult $onEvent(::ActorHurtEvent const& eventData);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::EventResult $onEvent(::ActorDiedEvent const& eventData);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::EventResult $onEvent(::ActorAttackEvent const& eventData);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::EventResult $onEvent(::ActorHealthChangedEvent const& eventData);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::EventResult $onEvent(::ActorDroppedItemEvent const& eventData);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::EventResult $onEvent(::ActorAcquiredItemEvent const& eventData);

#if defined(LL_PLAT_A)
    MCNAPI ::EventResult $onActorSneakChanged(::Actor& actor, bool isSneaking);
#endif

    MCNAPI ::EventResult $onEvent(::ProjectileHitEvent const& projectileHitEvent);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::EventResult $onEvent(::ActorRemovedEvent const& actorRemovedEvent);

#if defined(LL_PLAT_A)
    MCNAPI ::EventResult $onActorCreated(::Actor& actor, ::ActorInitializationMethod initializationMethod);
#endif

    MCNAPI ::EventResult $onEvent(::MountTamingEvent const& eventData);

    MCNAPI ::EventResult $onEvent(::TamingEvent const& eventData);

#if !defined(LL_PLAT_A)
    MCNAPI ::EventResult $onActorSneakChanged(::Actor& actor, bool isSneaking);

    MCAPI ::EventResult $onActorCreated(::Actor& actor, ::ActorInitializationMethod initializationMethod);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
