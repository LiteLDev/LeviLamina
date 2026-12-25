#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandleValue.h"
#include "mc/deps/script_core/lifetime_registry/scripting/TypedObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/deps/script_core/runtime/scripting/ContextId.h"
#endif
#include "mc/gameplayhandlers/CoordinatorResult.h"
#if !defined(LL_PLAT_A)
#include "mc/gameplayhandlers/EventHandlerDispatcher.h"
#include "mc/gameplayhandlers/ScriptingEventHandler.h"
#endif
#include "mc/scripting/event_handlers/ScriptEventHandler.h"
#if !defined(LL_PLAT_A)
#include "mc/scripting/event_handlers/ScriptSubHandler.h"
#endif

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptSystemBeforeEvents; }
#if defined(LL_PLAT_A)
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
#endif
struct BeforeWatchdogTerminateEvent;
struct ScriptModuleShutdownEvent;
struct ScriptModuleStartupEvent;
template <typename T0> struct GameplayHandlerResult;
// clang-format on

#if !defined(LL_PLAT_A)
class ScriptScriptingEventHandler : public ::EventHandlerDispatcher<::ScriptingEventHandler>,
                                    public ::ScriptEventHandler<::ScriptModuleMinecraft::ScriptSystemBeforeEvents>
#else
class ScriptScriptingEventHandler : public ::ScriptEventHandler<::ScriptModuleMinecraft::ScriptSystemBeforeEvents>
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::GameplayHandlerResult<::CoordinatorResult>
    handleEvent(::BeforeWatchdogTerminateEvent& beforeWatchdogTerminateEvent) /*override*/;

    virtual ::GameplayHandlerResult<::CoordinatorResult>
    handleEvent(::ScriptModuleStartupEvent const& moduleStartupEvent) /*override*/;

    virtual ::GameplayHandlerResult<::CoordinatorResult>
    handleEvent(::ScriptModuleShutdownEvent const& moduleShutdownEvent) /*override*/;

    virtual ~ScriptScriptingEventHandler() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool _handlScriptModuleShutdownEvent(
        ::ScriptModuleShutdownEvent const&                                                moduleShutdownEvent,
        ::Scripting::WeakLifetimeScope const&                                             scope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptSystemBeforeEvents> scriptSystemBeforeEventsHandle
    ) const;

    MCNAPI bool _handleScriptModuleStartupEvent(
        ::ScriptModuleStartupEvent const&                                                 moduleStartupEvent,
        ::Scripting::WeakLifetimeScope const&                                             scope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptSystemBeforeEvents> scriptSystemBeforeEventsHandle
    ) const;

    MCNAPI bool _handleWatchdogTerminateEvent(
        ::BeforeWatchdogTerminateEvent&                                                   beforeWatchdogTerminateEvent,
        ::Scripting::WeakLifetimeScope const&                                             scope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptSystemBeforeEvents> scriptSystemBeforeEventsHandle
    ) const;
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
    MCNAPI ::GameplayHandlerResult<::CoordinatorResult>
    $handleEvent(::BeforeWatchdogTerminateEvent& beforeWatchdogTerminateEvent);

    MCNAPI ::GameplayHandlerResult<::CoordinatorResult>
    $handleEvent(::ScriptModuleStartupEvent const& moduleStartupEvent);

    MCNAPI ::GameplayHandlerResult<::CoordinatorResult>
    $handleEvent(::ScriptModuleShutdownEvent const& moduleShutdownEvent);
    // NOLINTEND
};
