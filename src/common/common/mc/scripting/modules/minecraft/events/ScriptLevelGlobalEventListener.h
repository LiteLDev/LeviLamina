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
#include "mc/world/events/EventListenerDispatcher.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Level;
class LevelEventListener;
class Player;
namespace ScriptModuleMinecraft { class IScriptWorldAfterEvents; }
#if defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ScriptV010Events; }
namespace ScriptModuleMinecraft { class ScriptWorldAfterEvents; }
namespace ScriptModuleMinecraft::ScriptGlobalEventListenerUtils { struct Listener; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
#endif
struct LevelGameRuleChangeEvent;
struct ScriptingWorldInitializeEvent;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptLevelGlobalEventListener : public ::EventListenerDispatcher<::LevelEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptGlobalEventListenerUtils::Listener> mListeners;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onEvent(::ScriptingWorldInitializeEvent const& eventData) /*override*/;

    virtual ::EventResult onEvent(::LevelGameRuleChangeEvent const& eventData) /*override*/;

    virtual ::EventResult onLevelTick(::Level& level) /*override*/;

    virtual ::EventResult onLevelAddedPlayer(::Player& player) /*override*/;

    virtual ::EventResult onLevelRemovedPlayer(::Player& player) /*override*/;

    virtual ::EventResult onLevelWeatherChange(
        ::std::string const& dimension,
        bool                 wasRaining,
        bool                 wasLightning,
        bool                 isRaining,
        bool                 isLightning
    ) /*override*/;

    virtual ::EventResult onLevelRemovedActor(::Actor& actor) /*override*/;

    virtual ~ScriptLevelGlobalEventListener() /*override*/ = default;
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
    MCNAPI ::EventResult $onEvent(::ScriptingWorldInitializeEvent const& eventData);

    MCNAPI ::EventResult $onEvent(::LevelGameRuleChangeEvent const& eventData);

    MCNAPI ::EventResult $onLevelTick(::Level& level);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::EventResult $onLevelAddedPlayer(::Player& player);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::EventResult $onLevelRemovedPlayer(::Player& player);

    MCNAPI ::EventResult $onLevelWeatherChange(
        ::std::string const& dimension,
        bool                 wasRaining,
        bool                 wasLightning,
        bool                 isRaining,
        bool                 isLightning
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::EventResult $onLevelRemovedActor(::Actor& actor);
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
