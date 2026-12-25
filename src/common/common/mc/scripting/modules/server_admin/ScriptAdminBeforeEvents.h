#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
class Level;
namespace Scripting { class DependencyLocator; }
namespace Scripting { class ModuleBindingBuilder; }
namespace Scripting { class WeakLifetimeScope; }
// clang-format on

namespace ScriptModuleServerAdmin {

class ScriptAdminBeforeEvents
: public ::Scripting::WeakHandleFromThis<::ScriptModuleServerAdmin::ScriptAdminBeforeEvents> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnka38ecc;
    ::ll::UntypedStorage<8, 8>  mUnk5e545e;
    ::ll::UntypedStorage<8, 16> mUnkbb3bbd;
    ::ll::UntypedStorage<8, 8>  mUnka03f51;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptAdminBeforeEvents(
        ::Level*                        level,
        ::Scripting::WeakLifetimeScope& scope,
        ::Scripting::DependencyLocator& locator
    );

    MCNAPI ~ScriptAdminBeforeEvents();

#if defined(LL_PLAT_A)
    MCNAPI void onTick();
#endif

    MCNAPI void registerListeners();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptAdminBeforeEvents& operator=(ScriptAdminBeforeEvents const&);
    ScriptAdminBeforeEvents();
    ScriptAdminBeforeEvents(ScriptAdminBeforeEvents const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bind(::Scripting::ModuleBindingBuilder& moduleBuilder);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::Level* level, ::Scripting::WeakLifetimeScope& scope, ::Scripting::DependencyLocator& locator);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleServerAdmin
