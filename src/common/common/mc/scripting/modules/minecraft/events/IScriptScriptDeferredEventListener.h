#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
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
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

template <typename T0>
class IScriptScriptDeferredEventListener {};

#if !defined(LL_PLAT_A)
template <>
class IScriptScriptDeferredEventListener<::Editor::ScriptModule::ScriptDataStoreAfterEvents>
: public ::ScriptDeferredEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope mScope;
    ::ll::UntypedStorage<8, 16>    mScriptEventsHandle;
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
    IScriptScriptDeferredEventListener(
        ::Scripting::WeakLifetimeScope const&,
        ::Scripting::TypedObjectHandle<::Editor::ScriptModule::ScriptDataStoreAfterEvents>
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
    MCNAPI void $onPreFlushAfterEvents();

    MCNAPI void $onPostFlushAfterEvents();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class IScriptScriptDeferredEventListener<::Editor::ScriptModule::ScriptExtensionContextAfterEvents>
: public ::ScriptDeferredEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope mScope;
    ::ll::UntypedStorage<8, 16>    mScriptEventsHandle;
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
    IScriptScriptDeferredEventListener(
        ::Scripting::WeakLifetimeScope const&,
        ::Scripting::TypedObjectHandle<::Editor::ScriptModule::ScriptExtensionContextAfterEvents>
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
    MCNAPI void $onPreFlushAfterEvents();

    MCNAPI void $onPostFlushAfterEvents();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class IScriptScriptDeferredEventListener<::Editor::ScriptModule::ScriptProjectAfterEvents>
: public ::ScriptDeferredEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope mScope;
    ::ll::UntypedStorage<8, 16>    mScriptEventsHandle;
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
    IScriptScriptDeferredEventListener(
        ::Scripting::WeakLifetimeScope const&,
        ::Scripting::TypedObjectHandle<::Editor::ScriptModule::ScriptProjectAfterEvents>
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
    MCNAPI void $onPreFlushAfterEvents();

    MCNAPI void $onPostFlushAfterEvents();
    // NOLINTEND
};
#endif

template <>
class IScriptScriptDeferredEventListener<::ScriptLiveEventsUtilities::ScriptLiveEventsUtilitiesAfterEvents>
: public ::ScriptDeferredEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope mScope;
    ::ll::UntypedStorage<8, 16>    mScriptEventsHandle;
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
class IScriptScriptDeferredEventListener<::ScriptModuleMinecraft::ScriptSystemAfterEvents>
: public ::ScriptDeferredEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope mScope;
    ::ll::UntypedStorage<8, 16>    mScriptEventsHandle;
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
    IScriptScriptDeferredEventListener(
        ::Scripting::WeakLifetimeScope const&,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptSystemAfterEvents>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IScriptScriptDeferredEventListener();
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
    MCNAPI void $onPreFlushAfterEvents();

    MCNAPI void $onPostFlushAfterEvents();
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
class IScriptScriptDeferredEventListener<::ScriptModuleMinecraft::ScriptWorldAfterEvents>
: public ::ScriptDeferredEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope mScope;
    ::ll::UntypedStorage<8, 16>    mScriptEventsHandle;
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
    IScriptScriptDeferredEventListener(
        ::Scripting::WeakLifetimeScope const&,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldAfterEvents>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IScriptScriptDeferredEventListener();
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
    MCNAPI void $onPreFlushAfterEvents();

    MCNAPI void $onPostFlushAfterEvents();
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
class IScriptScriptDeferredEventListener<::ScriptModuleMinecraftNet::ScriptWebSocketFactory>
: public ::ScriptDeferredEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope mScope;
    ::ll::UntypedStorage<8, 16>    mScriptEventsHandle;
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
    ::Scripting::WeakLifetimeScope mScope;
    ::ll::UntypedStorage<8, 16>    mScriptEventsHandle;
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
    ::Scripting::WeakLifetimeScope mScope;
    ::ll::UntypedStorage<8, 16>    mScriptEventsHandle;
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
