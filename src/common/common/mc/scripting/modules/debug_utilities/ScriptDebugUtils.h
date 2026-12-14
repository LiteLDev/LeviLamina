#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleDebugUtilities { struct ScriptPluginStats; }
namespace ScriptModuleDebugUtilities { struct ScriptRuntimeStats; }
namespace Scripting { class DependencyLocator; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace ScriptModuleDebugUtilities {

class ScriptDebugUtils {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDebugUtils() = default;

    ScriptDebugUtils(::ScriptModuleDebugUtilities::ScriptDebugUtils&&) = default;

    ::ScriptModuleDebugUtilities::ScriptDebugUtils&
    operator=(::ScriptModuleDebugUtilities::ScriptDebugUtils&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptDebugUtils& operator=(ScriptDebugUtils const&);
    ScriptDebugUtils(ScriptDebugUtils const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::ScriptModuleDebugUtilities::ScriptPluginStats
    collectPluginStats(::Scripting::DependencyLocator& locator);

    MCNAPI static ::ScriptModuleDebugUtilities::ScriptRuntimeStats
    collectRuntimeStats(::Scripting::DependencyLocator& locator);

    MCNAPI static ::Scripting::Result_deprecated<void> disableWatchdogTimingWarnings(
        ::Scripting::WeakLifetimeScope& scope,
        ::Scripting::DependencyLocator& locator,
        bool                            disable
    );
    // NOLINTEND
};

} // namespace ScriptModuleDebugUtilities
