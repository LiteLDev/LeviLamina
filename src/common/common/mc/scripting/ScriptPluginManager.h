#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/resource/ResourceInformation.h"
#endif
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/script_core/reflection/scripting/Privilege.h"
#endif
#include "mc/deps/script_core/runtime/scripting/RuntimeConditions.h"
#include "mc/scripting/PluginExecutionGroup.h"
#include "mc/scripting/modules/FilterResult.h"
#include "mc/util/BaseGameVersion.h"

// auto generated forward declare list
// clang-format off
class DebuggerStat;
class DebuggerStatCollector;
class IScriptPluginSourceEnumerator;
#if defined(LL_PLAT_A)
class PackCapability;
#endif
class PackManifest;
class ScriptPlugin;
class ScriptPluginManagerResult;
class ScriptPluginResult;
class ServerLevel;
namespace Scripting { class DependencyLocator; }
namespace Scripting { class IRuntime; }
namespace Scripting { class ScriptEngine; }
#if defined(LL_PLAT_A)
namespace Scripting { struct ContextId; }
#endif
namespace Scripting { struct ModuleDescriptor; }
namespace Scripting { struct RuntimeStats; }
namespace mce { class UUID; }
// clang-format on

class ScriptPluginManager {
public:
    // ScriptPluginManager inner types declare
    // clang-format off
    struct PackNameAndWeakScope;
    // clang-format on

    // ScriptPluginManager inner types define
    struct PackNameAndWeakScope {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                  name;
        ::Scripting::WeakLifetimeScope scope;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~PackNameAndWeakScope();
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

public:
    // member variables
    // NOLINTBEGIN
    ::BaseGameVersion                                mBaseGameVersion;
    ::Scripting::ScriptEngine&                       mScriptEngine;
    ::std::vector<::std::unique_ptr<::ScriptPlugin>> mScriptPlugins;
    ::Scripting::RuntimeConditions                   mCurrentRuntimeConditions;
    bool                                             mSystemPackDiscoveryError;
    ::std::unique_ptr<::DebuggerStatCollector>       mMemoryStatCollector;
    ::std::unique_ptr<::DebuggerStatCollector>       mHandleCountStatCollector;
    ::std::unique_ptr<::DebuggerStatCollector>       mSubscriberCountStatCollector;
    ::std::unique_ptr<::DebuggerStatCollector>       mQuickJsStatCollector;
    ::std::unique_ptr<::DebuggerStatCollector>       mScriptingStatCollector;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptPluginManager(::BaseGameVersion const& baseGameVersion, ::Scripting::ScriptEngine& scriptEngine);
#endif

    MCNAPI ~ScriptPluginManager();

    MCNAPI void _collectHandleCountStats(::DebuggerStat& pluginStats, uint64, uint64, uint64);

    MCNAPI void _collectMemoryStats(::DebuggerStat& javaScriptStats);

    MCNAPI void _collectQuickJsStats(::DebuggerStat& javaScriptStats);

    MCNAPI void
    _collectScriptingStats(::std::reference_wrapper<::ServerLevel> serverLevel, ::DebuggerStat& allScriptingStats);

    MCNAPI void _collectSubscriberCountStats(
        ::Bedrock::NotNullNonOwnerPtr<::ServerLevel>     serverLevel,
        ::gsl::not_null<::Scripting::DependencyLocator*> locator,
        ::DebuggerStat&                                  subscriberStats
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _createPluginContext(::ScriptPlugin& plugin, ::ScriptPluginResult& pluginResult);

    MCNAPI void _disableHandleCounter();

    MCNAPI void _enableHandleCounter();

    MCNAPI void _reloadHandleCounter(bool publisherEnabled);

#if !defined(LL_PLAT_S)
    MCNAPI void
    _runPlugin(::ScriptPlugin& plugin, ::ScriptPluginResult& pluginResult, ::Scripting::Privilege privilege);
#endif

    MCNAPI ::Scripting::RuntimeStats collectRuntimeStats() const;

#if defined(LL_PLAT_A)
    MCNAPI ::ScriptPluginManagerResult createContextAll();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ScriptPluginManagerResult createContextsForGroup(::PluginExecutionGroup group);
#endif

#if defined(LL_PLAT_S)
    MCNAPI ::ScriptPluginManagerResult discoverPlugins(
        ::IScriptPluginSourceEnumerator& pluginEnumerator,
        ::std::vector<::std::function<::ScriptModuleFilters::FilterResult(
            ::PackManifest const&,
            ::Scripting::ModuleDescriptor const&,
            ::Scripting::ModuleDescriptor const&,
            ::ScriptPluginResult&
        )>> const&                       moduleFilters,
        ::std::vector<::mce::UUID>       excludeModuleIDs,
        ::std::function<::PluginExecutionGroup(::std::vector<::Scripting::ModuleDescriptor> const&)>&&
            pluginExecutionGroupSelector
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void forEachPlugin(::std::function<void(::ScriptPlugin&)> func);
#endif

    MCNAPI void forEachRuntime(::std::function<void(::Scripting::IRuntime&)> func);

#if defined(LL_PLAT_A)
    MCNAPI ::ScriptPlugin* getPluginByContextId(::Scripting::ContextId const& contextId);

    MCNAPI ::ScriptPlugin* getPluginByModuleUuid(::mce::UUID const& moduleUUID);

    MCNAPI ::std::vector<::Scripting::ModuleDescriptor> getPluginModuleDescriptors() const;
#endif

    MCNAPI ::std::vector<::ScriptPluginManager::PackNameAndWeakScope> getPluginScopes() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::unique_ptr<::ScriptPlugin>>& getPlugins();

    MCNAPI ::ScriptPluginManagerResult runAll();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ScriptPluginManagerResult runGroup(::PluginExecutionGroup group);

    MCNAPI ::ScriptPluginManagerResult discoverPlugins(
        ::ResourceInformation::ResourceType moduleType,
        ::IScriptPluginSourceEnumerator&    pluginEnumerator,
        ::std::vector<::std::function<::ScriptModuleFilters::FilterResult(
            ::PackManifest const&,
            ::Scripting::ModuleDescriptor const&,
            ::Scripting::ModuleDescriptor const&,
            ::ScriptPluginResult&
        )>> const&                          moduleFilters,
        ::std::vector<::mce::UUID>          excludeModuleIDs,
        ::std::function<::PluginExecutionGroup(::std::vector<::Scripting::ModuleDescriptor> const&)>&&
            pluginExecutionGroupSelector
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptPluginManager(::BaseGameVersion const& baseGameVersion, ::Scripting::ScriptEngine& scriptEngine);
#endif

    ScriptPluginManager(::ScriptPluginManager const&) = default;

    ::ScriptPluginManager& operator=(::ScriptPluginManager const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPluginManager();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::PackCapability getPackCapability();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BaseGameVersion const& baseGameVersion, ::Scripting::ScriptEngine& scriptEngine);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
