#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/ScriptDeferredEventListener.h"

// auto generated forward declare list
// clang-format off
class ScriptDeferredFlushTracker;
namespace ScriptModuleServerAdmin { class ScriptAdminBeforeEvents; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
// clang-format on

namespace ScriptModuleServerAdmin {

class ScriptAdminBeforeEventsTickListener : public ::ScriptDeferredEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk57681f;
    ::ll::UntypedStorage<8, 16> mUnkec66da;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onRunSystemTick(::ScriptDeferredFlushTracker&) /*override*/;

    virtual ~ScriptAdminBeforeEventsTickListener() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptAdminBeforeEventsTickListener(
        ::Scripting::WeakLifetimeScope const&                                              scope,
        ::Scripting::TypedObjectHandle<::ScriptModuleServerAdmin::ScriptAdminBeforeEvents> handle
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptAdminBeforeEventsTickListener(
        ::Scripting::WeakLifetimeScope const&                                              scope,
        ::Scripting::TypedObjectHandle<::ScriptModuleServerAdmin::ScriptAdminBeforeEvents> handle
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptAdminBeforeEventsTickListener& operator=(ScriptAdminBeforeEventsTickListener const&);
    ScriptAdminBeforeEventsTickListener();
    ScriptAdminBeforeEventsTickListener(ScriptAdminBeforeEventsTickListener const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Scripting::WeakLifetimeScope const&                                              scope,
        ::Scripting::TypedObjectHandle<::ScriptModuleServerAdmin::ScriptAdminBeforeEvents> handle
    );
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
    MCNAPI void $onRunSystemTick(::ScriptDeferredFlushTracker&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleServerAdmin
