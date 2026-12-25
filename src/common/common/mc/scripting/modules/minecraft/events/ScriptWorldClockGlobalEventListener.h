#pragma once

#include "mc/_HeaderOutputPredefine.h"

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
class LevelEventListener;
class WorldClock;
namespace ScriptModuleMinecraft { class IScriptWorldAfterEvents; }
#if defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ScriptWorldAfterEvents; }
namespace ScriptModuleMinecraft::ScriptGlobalEventListenerUtils { struct Listener; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
#endif
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptWorldClockGlobalEventListener : public ::EventListenerDispatcher<::LevelEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptGlobalEventListenerUtils::Listener> mListeners;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onWorldClockTimeModified(::gsl::not_null<::WorldClock*> clock) /*override*/;

    virtual ::EventResult onWorldClockPaused(::gsl::not_null<::WorldClock*> clock) /*override*/;

    virtual ::EventResult onWorldClockResumed(::gsl::not_null<::WorldClock*> clock) /*override*/;

    virtual ::EventResult
    onWorldClockTimeMarker(::gsl::not_null<::WorldClock*> clock, ::std::string const& timeMarkerName) /*override*/;

    virtual ~ScriptWorldClockGlobalEventListener() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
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
    MCNAPI ::EventResult $onWorldClockTimeModified(::gsl::not_null<::WorldClock*> clock);

    MCNAPI ::EventResult $onWorldClockPaused(::gsl::not_null<::WorldClock*> clock);

    MCNAPI ::EventResult $onWorldClockResumed(::gsl::not_null<::WorldClock*> clock);

    MCNAPI ::EventResult
    $onWorldClockTimeMarker(::gsl::not_null<::WorldClock*> clock, ::std::string const& timeMarkerName);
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
