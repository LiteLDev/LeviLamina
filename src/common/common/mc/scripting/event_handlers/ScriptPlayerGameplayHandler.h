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
#include "mc/gameplayhandlers/EventHandlerDispatcher.h"
#include "mc/gameplayhandlers/HandlerResult.h"
#include "mc/gameplayhandlers/PlayerGameplayHandler.h"
#include "mc/scripting/event_handlers/ScriptEventHandler.h"
#if !defined(LL_PLAT_A)
#include "mc/scripting/event_handlers/ScriptSubHandler.h"
#endif

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class IScriptWorldBeforeEvents; }
#if defined(LL_PLAT_A)
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
#endif
struct PlayerDisconnectEvent;
#if defined(LL_PLAT_A)
struct PlayerGameModeChangeEvent;
#endif
template <typename T0> struct GameplayHandlerResult;
template <typename T0> struct MutablePlayerGameplayEvent;
template <typename T0> struct PlayerGameplayEvent;
// clang-format on

class ScriptPlayerGameplayHandler : public ::EventHandlerDispatcher<::PlayerGameplayHandler>,
                                    public ::ScriptEventHandler<::ScriptModuleMinecraft::IScriptWorldBeforeEvents> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::HandlerResult handleEvent(::PlayerDisconnectEvent const& playerDisconnectEvent) /*override*/;

    virtual ::GameplayHandlerResult<::CoordinatorResult>
    handleEvent(::MutablePlayerGameplayEvent<::CoordinatorResult>& event) /*override*/;

    virtual ::GameplayHandlerResult<::CoordinatorResult>
    handleEvent(::PlayerGameplayEvent<::CoordinatorResult> const& event) /*override*/;

    virtual ~ScriptPlayerGameplayHandler() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool _handleCoordinatorPlayerGameplayEvent(
        ::PlayerGameplayEvent<::CoordinatorResult> const&                                 event,
        ::Scripting::WeakLifetimeScope const&                                             scope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::IScriptWorldBeforeEvents> scriptLevelEventsHandle
    );

    MCNAPI bool _handlePlayerGameModeChangeEvent(
        ::PlayerGameModeChangeEvent&                                                      playerGameModeChangeEvent,
        ::Scripting::WeakLifetimeScope const&                                             scope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::IScriptWorldBeforeEvents> scriptLevelEventsHandle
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
    MCNAPI ::HandlerResult $handleEvent(::PlayerDisconnectEvent const& playerDisconnectEvent);

    MCNAPI ::GameplayHandlerResult<::CoordinatorResult>
    $handleEvent(::MutablePlayerGameplayEvent<::CoordinatorResult>& event);

    MCNAPI ::GameplayHandlerResult<::CoordinatorResult>
    $handleEvent(::PlayerGameplayEvent<::CoordinatorResult> const& event);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
