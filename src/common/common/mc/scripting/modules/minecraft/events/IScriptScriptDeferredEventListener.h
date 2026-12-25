#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/TypedObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/world/events/ScriptDeferredEventListener.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Editor::ScriptModule { class ScriptDataStoreAfterEvents; }
namespace Editor::ScriptModule { class ScriptExtensionContextAfterEvents; }
namespace Editor::ScriptModule { class ScriptProjectAfterEvents; }
#endif
namespace ScriptLiveEventsUtilities { class ScriptLiveEventsUtilitiesAfterEvents; }
namespace ScriptModuleMinecraft { class ScriptSystemAfterEvents; }
namespace ScriptModuleMinecraft { class ScriptWorldAfterEvents; }
namespace ScriptModuleMinecraftNet { class ScriptWebSocketFactory; }
namespace ScriptModuleMinecraftRealmsAdmin { class ScriptRealmsAfterEvents; }
namespace ScriptModuleParties { class ScriptPartiesAfterEvents; }
// clang-format on

namespace ScriptModuleMinecraft {

template <typename T0>
class IScriptScriptDeferredEventListener : public ::ScriptDeferredEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope     mScope;
    ::Scripting::TypedObjectHandle<T0> mScriptEventsHandle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onPreFlushAfterEvents() /*override*/;

    virtual void onPostFlushAfterEvents() /*override*/;

    virtual ~IScriptScriptDeferredEventListener() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IScriptScriptDeferredEventListener(::Scripting::WeakLifetimeScope const&, ::Scripting::TypedObjectHandle<T0>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IScriptScriptDeferredEventListener();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onPreFlushAfterEvents();

    MCNAPI void $onPostFlushAfterEvents();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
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

template <>
class IScriptScriptDeferredEventListener<::ScriptLiveEventsUtilities::ScriptLiveEventsUtilitiesAfterEvents>
: public ::ScriptDeferredEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope mScope;
    ::Scripting::TypedObjectHandle<::ScriptLiveEventsUtilities::ScriptLiveEventsUtilitiesAfterEvents>
        mScriptEventsHandle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onPreFlushAfterEvents() /*override*/;

    virtual void onPostFlushAfterEvents() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IScriptScriptDeferredEventListener(
        ::Scripting::WeakLifetimeScope const&,
        ::Scripting::TypedObjectHandle<::ScriptLiveEventsUtilities::ScriptLiveEventsUtilitiesAfterEvents>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IScriptScriptDeferredEventListener();
    // NOLINTEND
};

template <>
class IScriptScriptDeferredEventListener<::ScriptModuleMinecraftNet::ScriptWebSocketFactory>
: public ::ScriptDeferredEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope                                                     mScope;
    ::Scripting::TypedObjectHandle<::ScriptModuleMinecraftNet::ScriptWebSocketFactory> mScriptEventsHandle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onPreFlushAfterEvents() /*override*/;

    virtual void onPostFlushAfterEvents() /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~IScriptScriptDeferredEventListener() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IScriptScriptDeferredEventListener(
        ::Scripting::WeakLifetimeScope const&,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraftNet::ScriptWebSocketFactory>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IScriptScriptDeferredEventListener();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $onPreFlushAfterEvents();

    MCNAPI void $onPostFlushAfterEvents();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class IScriptScriptDeferredEventListener<::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsAfterEvents>
: public ::ScriptDeferredEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope                                                              mScope;
    ::Scripting::TypedObjectHandle<::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsAfterEvents> mScriptEventsHandle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onPreFlushAfterEvents() /*override*/;

    virtual void onPostFlushAfterEvents() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IScriptScriptDeferredEventListener(
        ::Scripting::WeakLifetimeScope const&,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsAfterEvents>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IScriptScriptDeferredEventListener();
    // NOLINTEND
};

template <>
class IScriptScriptDeferredEventListener<::ScriptModuleParties::ScriptPartiesAfterEvents>
: public ::ScriptDeferredEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope                                                  mScope;
    ::Scripting::TypedObjectHandle<::ScriptModuleParties::ScriptPartiesAfterEvents> mScriptEventsHandle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onPreFlushAfterEvents() /*override*/;

    virtual void onPostFlushAfterEvents() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IScriptScriptDeferredEventListener(
        ::Scripting::WeakLifetimeScope const&,
        ::Scripting::TypedObjectHandle<::ScriptModuleParties::ScriptPartiesAfterEvents>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IScriptScriptDeferredEventListener();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
