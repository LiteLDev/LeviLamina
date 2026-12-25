#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"

// auto generated forward declare list
// clang-format off
class ServerLevel;
namespace ScriptModuleDebugUtilities { class ScriptDiagnosticsTab; }
#if !defined(LL_PLAT_A)
namespace ScriptModuleDebugUtilities { class ScriptDiagnosticsViewChartOptions; }
namespace ScriptModuleDebugUtilities { class ScriptDiagnosticsViewTableOptions; }
#endif
namespace ScriptModuleDebugUtilities { class ScriptStat; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleDebugUtilities {

class ScriptDiagnosticsManager {
public:
    // ScriptDiagnosticsManager inner types define
    using Key = int64;

#if !defined(LL_PLAT_A)
    using ViewOptions = ::std::variant<
        ::ScriptModuleDebugUtilities::ScriptDiagnosticsViewChartOptions,
        ::ScriptModuleDebugUtilities::ScriptDiagnosticsViewTableOptions>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope                                                                          mScope;
    ::ServerLevel const&                                                                                    mLevel;
    ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleDebugUtilities::ScriptDiagnosticsTab>> mTabs;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addTab(::Scripting::StrongTypedObjectHandle<::ScriptModuleDebugUtilities::ScriptDiagnosticsTab> tab);

    MCNAPI ::std::vector<::ScriptModuleDebugUtilities::ScriptStat> getAndClearPendingStats();

    MCNAPI void removeTab(::Scripting::StrongTypedObjectHandle<::ScriptModuleDebugUtilities::ScriptDiagnosticsTab> tab);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDiagnosticsManager(::Scripting::WeakLifetimeScope, ::ServerLevel const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDiagnosticsManager& operator=(ScriptDiagnosticsManager const&);
    ScriptDiagnosticsManager();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();

    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleDebugUtilities::ScriptDiagnosticsManager>
    getHandle(::Scripting::WeakLifetimeScope& scope, ::ServerLevel& level, bool shouldCreateIfNull);
    // NOLINTEND
};

} // namespace ScriptModuleDebugUtilities
