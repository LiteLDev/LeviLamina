#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/scripting/modules/minecraft/events/IScriptScriptDeferredEventListener.h"

// auto generated forward declare list
// clang-format off
class LevelEventCoordinator;
class ScriptDeferredEventCoordinator;
class ScriptDeferredFlushTracker;
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraftRealmsAdmin {

class ScriptRealmsAfterEvents
: public ::Scripting::WeakHandleFromThis<::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsAfterEvents> {
public:
    // ScriptRealmsAfterEvents inner types declare
    // clang-format off
    class ScriptRealmsAfterEventsDeferredEventListener;
    // clang-format on

    // ScriptRealmsAfterEvents inner types define
    class ScriptRealmsAfterEventsDeferredEventListener
    : public ::ScriptModuleMinecraft::IScriptScriptDeferredEventListener<
          ::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsAfterEvents> {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void onFlushWorldAfterEvents(::ScriptDeferredFlushTracker&) /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ScriptRealmsAfterEventsDeferredEventListener(
            ::Scripting::WeakLifetimeScope const&,
            ::Scripting::TypedObjectHandle<::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsAfterEvents>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ScriptRealmsAfterEventsDeferredEventListener();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk521627;
    ::ll::UntypedStorage<8, 8>  mUnkd08467;
    ::ll::UntypedStorage<8, 8>  mUnk1c4552;
    ::ll::UntypedStorage<8, 8>  mUnk518ff1;
    ::ll::UntypedStorage<8, 8>  mUnk9f6550;
    ::ll::UntypedStorage<8, 8>  mUnk6b86f1;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptRealmsAfterEvents(::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsAfterEvents&&) = default;

    ScriptRealmsAfterEvents(
        ::Scripting::WeakLifetimeScope const&,
        ::LevelEventCoordinator&,
        ::ScriptDeferredEventCoordinator&
    );

    ~ScriptRealmsAfterEvents() = default;

    ::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsAfterEvents&
    operator=(::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsAfterEvents&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptRealmsAfterEvents& operator=(ScriptRealmsAfterEvents const&);
    ScriptRealmsAfterEvents();
    ScriptRealmsAfterEvents(ScriptRealmsAfterEvents const&);
#endif

#if defined(LL_PLAT_A)
    ScriptRealmsAfterEvents& operator=(ScriptRealmsAfterEvents const&);
    ScriptRealmsAfterEvents();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftRealmsAdmin
