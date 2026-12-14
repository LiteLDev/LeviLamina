#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/scripting/modules/minecraft/events/IScriptScriptDeferredEventListener.h"

// auto generated forward declare list
// clang-format off
class ScriptDeferredEventCoordinator;
class ScriptDeferredFlushTracker;
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
// clang-format on

namespace ScriptLiveEventsUtilities {

class ScriptLiveEventsUtilitiesAfterEvents
: public ::Scripting::WeakHandleFromThis<::ScriptLiveEventsUtilities::ScriptLiveEventsUtilitiesAfterEvents> {
public:
    // ScriptLiveEventsUtilitiesAfterEvents inner types declare
    // clang-format off
    class DeferredEventListener;
    // clang-format on

    // ScriptLiveEventsUtilitiesAfterEvents inner types define
    class DeferredEventListener : public ::ScriptModuleMinecraft::IScriptScriptDeferredEventListener<
                                      ::ScriptLiveEventsUtilities::ScriptLiveEventsUtilitiesAfterEvents> {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void onFlushWorldAfterEvents(::ScriptDeferredFlushTracker&) /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        DeferredEventListener(
            ::Scripting::WeakLifetimeScope const&,
            ::Scripting::TypedObjectHandle<::ScriptLiveEventsUtilities::ScriptLiveEventsUtilitiesAfterEvents>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        DeferredEventListener();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk78d9b5;
    ::ll::UntypedStorage<8, 8>  mUnk406956;
    ::ll::UntypedStorage<8, 8>  mUnke4fb39;
    ::ll::UntypedStorage<8, 8>  mUnkaf9d98;
    ::ll::UntypedStorage<8, 8>  mUnke8f512;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptLiveEventsUtilitiesAfterEvents(::ScriptLiveEventsUtilities::ScriptLiveEventsUtilitiesAfterEvents&&) = default;

    ScriptLiveEventsUtilitiesAfterEvents(::Scripting::WeakLifetimeScope const&, ::ScriptDeferredEventCoordinator&);

    ~ScriptLiveEventsUtilitiesAfterEvents() = default;

    ::ScriptLiveEventsUtilities::ScriptLiveEventsUtilitiesAfterEvents&
    operator=(::ScriptLiveEventsUtilities::ScriptLiveEventsUtilitiesAfterEvents&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptLiveEventsUtilitiesAfterEvents& operator=(ScriptLiveEventsUtilitiesAfterEvents const&);
    ScriptLiveEventsUtilitiesAfterEvents();
    ScriptLiveEventsUtilitiesAfterEvents(ScriptLiveEventsUtilitiesAfterEvents const&);
#endif

#if defined(LL_PLAT_A)
    ScriptLiveEventsUtilitiesAfterEvents& operator=(ScriptLiveEventsUtilitiesAfterEvents const&);
    ScriptLiveEventsUtilitiesAfterEvents();
#endif
    // NOLINTEND
};

} // namespace ScriptLiveEventsUtilities
