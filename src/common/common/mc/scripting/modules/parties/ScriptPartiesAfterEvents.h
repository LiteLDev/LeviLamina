#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/scripting/modules/minecraft/events/IScriptScriptDeferredEventListener.h"

// auto generated forward declare list
// clang-format off
class ScriptDeferredEventCoordinator;
class ScriptDeferredFlushTracker;
class ServerNetworkEventCoordinator;
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
// clang-format on

namespace ScriptModuleParties {

class ScriptPartiesAfterEvents
: public ::Scripting::WeakHandleFromThis<::ScriptModuleParties::ScriptPartiesAfterEvents> {
public:
    // ScriptPartiesAfterEvents inner types declare
    // clang-format off
    class ScriptPartiesAfterEventsDeferredEventListener;
    // clang-format on

    // ScriptPartiesAfterEvents inner types define
    class ScriptPartiesAfterEventsDeferredEventListener
    : public ::ScriptModuleMinecraft::IScriptScriptDeferredEventListener<
          ::ScriptModuleParties::ScriptPartiesAfterEvents> {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void onFlushWorldAfterEvents(::ScriptDeferredFlushTracker&) /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ScriptPartiesAfterEventsDeferredEventListener(
            ::Scripting::WeakLifetimeScope const&,
            ::Scripting::TypedObjectHandle<::ScriptModuleParties::ScriptPartiesAfterEvents>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ScriptPartiesAfterEventsDeferredEventListener();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk5bd51b;
    ::ll::UntypedStorage<8, 8>  mUnk556b9a;
    ::ll::UntypedStorage<8, 8>  mUnk86b738;
    ::ll::UntypedStorage<8, 8>  mUnk1c29ee;
    ::ll::UntypedStorage<8, 8>  mUnke19691;
    ::ll::UntypedStorage<8, 8>  mUnk999966;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPartiesAfterEvents(::ScriptModuleParties::ScriptPartiesAfterEvents&&) = default;

    ScriptPartiesAfterEvents(
        ::Scripting::WeakLifetimeScope const&,
        ::ServerNetworkEventCoordinator&,
        ::ScriptDeferredEventCoordinator&
    );

    ~ScriptPartiesAfterEvents() = default;

    ::ScriptModuleParties::ScriptPartiesAfterEvents&
    operator=(::ScriptModuleParties::ScriptPartiesAfterEvents&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptPartiesAfterEvents& operator=(ScriptPartiesAfterEvents const&);
    ScriptPartiesAfterEvents();
    ScriptPartiesAfterEvents(ScriptPartiesAfterEvents const&);
#endif

#if defined(LL_PLAT_A)
    ScriptPartiesAfterEvents& operator=(ScriptPartiesAfterEvents const&);
    ScriptPartiesAfterEvents();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleParties
