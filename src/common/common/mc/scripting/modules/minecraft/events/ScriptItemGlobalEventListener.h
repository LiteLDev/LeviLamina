#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/scripting/modules/minecraft/Listener.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandleValue.h"
#include "mc/deps/script_core/lifetime_registry/scripting/TypedObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/deps/script_core/runtime/scripting/ContextId.h"
#include "mc/scripting/modules/minecraft/Listener.h"
#include "mc/world/events/EventListenerDispatcher.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class ItemEventListener;
namespace ScriptModuleMinecraft { class IScriptWorldAfterEvents; }
#if defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ScriptV010Events; }
namespace ScriptModuleMinecraft { class ScriptWorldAfterEvents; }
#endif
struct ItemCompleteUseEvent;
struct ItemReleaseUseEvent;
struct ItemStartUseEvent;
struct ItemStartUseOnEvent;
struct ItemStopUseEvent;
struct ItemStopUseOnEvent;
struct ItemUseEvent;
struct ItemUsedOnEvent;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptItemGlobalEventListener : public ::EventListenerDispatcher<::ItemEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptGlobalEventListenerUtils::Listener> mListeners;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onEvent(::ItemUseEvent const& itemEvent) /*override*/;

    virtual ::EventResult onEvent(::ItemUsedOnEvent const& itemEvent) /*override*/;

    virtual ::EventResult onEvent(::ItemStartUseEvent const& itemEvent) /*override*/;

    virtual ::EventResult onEvent(::ItemStartUseOnEvent const& itemEvent) /*override*/;

    virtual ::EventResult onEvent(::ItemCompleteUseEvent const& itemEvent) /*override*/;

    virtual ::EventResult onEvent(::ItemReleaseUseEvent const& itemEvent) /*override*/;

    virtual ::EventResult onEvent(::ItemStopUseEvent const& itemEvent) /*override*/;

    virtual ::EventResult onEvent(::ItemStopUseOnEvent const& itemEvent) /*override*/;

    virtual ~ScriptItemGlobalEventListener() /*override*/ = default;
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
    MCNAPI ::EventResult $onEvent(::ItemUseEvent const& itemEvent);

    MCNAPI ::EventResult $onEvent(::ItemUsedOnEvent const& itemEvent);

    MCNAPI ::EventResult $onEvent(::ItemStartUseEvent const& itemEvent);

    MCNAPI ::EventResult $onEvent(::ItemStartUseOnEvent const& itemEvent);

    MCNAPI ::EventResult $onEvent(::ItemCompleteUseEvent const& itemEvent);

    MCNAPI ::EventResult $onEvent(::ItemReleaseUseEvent const& itemEvent);

    MCNAPI ::EventResult $onEvent(::ItemStopUseEvent const& itemEvent);

    MCNAPI ::EventResult $onEvent(::ItemStopUseOnEvent const& itemEvent);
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
