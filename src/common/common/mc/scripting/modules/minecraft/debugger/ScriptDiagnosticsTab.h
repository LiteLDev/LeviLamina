#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"

// auto generated forward declare list
// clang-format off
class ServerLevel;
namespace ScriptModuleDebugUtilities { class ScriptDiagnosticsView; }
#if !defined(LL_PLAT_A)
namespace ScriptModuleDebugUtilities { class ScriptStat; }
#endif
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleDebugUtilities {

class ScriptDiagnosticsTab {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope                                                                           mScope;
    ::ServerLevel const&                                                                                     mLevel;
    ::std::string                                                                                            mName;
    ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleDebugUtilities::ScriptDiagnosticsView>> mViews;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptDiagnosticsTab(::ScriptModuleDebugUtilities::ScriptDiagnosticsTab const&);

    MCNAPI ~ScriptDiagnosticsTab();
#endif

    MCNAPI void addView(::Scripting::StrongTypedObjectHandle<::ScriptModuleDebugUtilities::ScriptDiagnosticsView> view);

#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::ScriptModuleDebugUtilities::ScriptStat> getAndClearPendingStats();
#endif

    MCNAPI void
    removeView(::Scripting::StrongTypedObjectHandle<::ScriptModuleDebugUtilities::ScriptDiagnosticsView> view);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDiagnosticsTab(::Scripting::WeakLifetimeScope&, ::std::string const&, ::ServerLevel const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDiagnosticsTab& operator=(ScriptDiagnosticsTab const&);
    ScriptDiagnosticsTab();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleDebugUtilities::ScriptDiagnosticsTab const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleDebugUtilities
