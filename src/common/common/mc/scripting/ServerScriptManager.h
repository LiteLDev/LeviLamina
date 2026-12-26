#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/threading/Scheduler.h"
#include "mc/deps/script_core/script_engine/scripting/DependencyLocator.h"
#include "mc/scripting/ScriptFormPromiseTracker.h"
#include "mc/scripting/ScriptPluginManager.h"
#include "mc/scripting/ScriptPluginResult.h"
#include "mc/scripting/ScriptSettings.h"
#include "mc/scripting/ScriptTickListener.h"
#include "mc/scripting/debugger/ScriptDebugger.h"
#include "mc/scripting/debugger/ScriptDebuggerWatchdog.h"


// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#if defined(LL_PLAT_A)
#include "mc/deps/game_refs/StackRefResult.h"
#endif
#include "mc/scripting/PluginExecutionGroup.h"
#include "mc/scripting/RegisterDiagnosticsStatsTypes.h"
#include "mc/scripting/ScriptSettings.h"
#include "mc/scripting/ServerScriptManagerEvents.h"
#include "mc/scripting/modules/FilterResult.h"
#include "mc/world/events/EventListenerDispatcher.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class AsyncJoinRegistrar;
class DebuggerClientDiagnosticsListener;
class DebuggerDiagnostics;
class DebuggerDiagnosticsCollectors;
class DebuggerDiagnosticsPublishToFile;
class IMinecraftEventing;
class IScriptServerNetworkInterface;
class IScriptTelemetryLogger;
class ItemRegistryRef;
class LevelEventHandlerRegistrar;
class LevelEventListener;
class LocalProfilerControlBroker;
class MinecraftCommands;
class PackManifest;
class Scheduler;
class ScriptAsyncJobCoordinator;
class ScriptContentLogEndPoint;
class ScriptDebugger;
class ScriptDebuggerWatchdog;
class ScriptFormPromiseTracker;
class ScriptPackSettingsCache;
class ScriptPluginManager;
class ScriptPluginManagerResult;
class ScriptPluginResult;
class ScriptTaskGroup;
class ScriptTickListener;
class ScriptWatchdog;
class ServerInstance;
class ServerInstanceEventListener;
class ServerLevel;
namespace ScriptModuleMinecraft { class CustomCommandRegistry; }
namespace ScriptModuleMinecraft { class IScriptItemCustomComponentRegistry; }
namespace ScriptModuleMinecraft { class ScriptBlockCustomComponentsRegistry; }
namespace ScriptModuleMinecraft { class ScriptCustomComponentParameterCache; }
namespace ScriptModuleMinecraft { class ScriptCustomDimensionRegistry; }
namespace ScriptModuleMinecraft { class ScriptCustomSpawnRulesRegistry; }
namespace ScriptModuleMinecraft { class ScriptCustomWorldClockRegistry; }
namespace ScriptModuleMinecraft { class ScriptGlobalEventListeners; }
namespace Scripting { class DependencyLocator; }
namespace Scripting { class IRuntime; }
namespace Scripting { class RegistryManager; }
namespace Scripting { class ScriptEngine; }
namespace Scripting { struct ModuleDescriptor; }
namespace cereal { struct ReflectionCtx; }
struct InstanceIdGenerator;
struct LevelStartLeaveGameEvent;
struct ServerInstanceRequestResourceReload;
// clang-format on

class ServerScriptManager : public ::EventListenerDispatcher<::ServerInstanceEventListener>,
                            public ::EventListenerDispatcher<::LevelEventListener> {
public:
    // ServerScriptManager inner types define
    enum class RuntimeVersion : int {
        V1 = 1,
        V2 = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ServerScriptManagerEvents                                                     mScriptStateEvents;
    ::ScriptSettings                                                                mSettings;
    ::ServerLevel&                                                                  mServerLevel;
    ::std::shared_ptr<::ScriptPackSettingsCache>                                    mPackSettingsCache;
    ::Bedrock::NonOwnerPointer<::Scheduler>                                         mServerScheduler;
    ::std::unique_ptr<::cereal::ReflectionCtx>                                      mCerealContext;
    ::RegisterDiagnosticsStatsTypes                                                 mRegisterDiagnosticsStatsTypes;
    ::std::unique_ptr<::IScriptTelemetryLogger>                                     mTelemetryLogger;
    ::std::unique_ptr<::DebuggerClientDiagnosticsListener>                          mClientDiagnosticsListener;
    ::std::unique_ptr<::LevelEventHandlerRegistrar>                                 mLevelEventHandlerRegistrar;
    ::std::unique_ptr<::ScriptModuleMinecraft::CustomCommandRegistry>               mCustomCommandRegistry;
    ::std::unique_ptr<::ScriptModuleMinecraft::ScriptCustomComponentParameterCache> mCustomComponentParameterCache;
    ::OwnerPtr<::ScriptModuleMinecraft::ScriptBlockCustomComponentsRegistry>        mBlockCustomComponentsRegistry;
    ::OwnerPtr<::ScriptModuleMinecraft::IScriptItemCustomComponentRegistry>         mItemCustomComponentRegistry;
    ::std::unique_ptr<::ScriptModuleMinecraft::ScriptCustomSpawnRulesRegistry>      mCustomSpawnRulesRegistry;
    ::std::unique_ptr<::ScriptModuleMinecraft::ScriptCustomDimensionRegistry>       mCustomDimensionRegistry;
    ::std::unique_ptr<::ScriptModuleMinecraft::ScriptCustomWorldClockRegistry>      mCustomWorldClockRegistry;
    ::std::unique_ptr<::ScriptModuleMinecraft::ScriptGlobalEventListeners>          mGlobalEventListeners;
    ::std::unique_ptr<::IScriptServerNetworkInterface>                              mServerNetworkInterface;
    ::std::unique_ptr<::Scripting::ScriptEngine>                                    mScriptEngine;
    ::std::unique_ptr<::ScriptPluginManager>                                        mScriptPluginManager;
    ::std::unique_ptr<::ScriptAsyncJobCoordinator>                                  mAsyncJobCoordinator;
    ::std::unique_ptr<::ScriptFormPromiseTracker>                                   mFormPromiseTracker;
    ::std::unique_ptr<::ScriptDebuggerWatchdog>                                     mScriptDebuggerWatchdog;
    ::std::unique_ptr<::ScriptDebugger>                                             mScriptDebugger;
    ::Bedrock::NonOwnerPointer<::DebuggerDiagnostics>                               mDiagnostics;
    ::std::unique_ptr<::DebuggerDiagnosticsPublishToFile>                           mDiagnosticsPublishToFile;
    ::std::unique_ptr<::DebuggerDiagnosticsCollectors>                              mScriptDiagnosticsCollectors;
    ::std::unique_ptr<::ScriptTickListener>                                         mScriptTickListener;
    ::std::unique_ptr<::ScriptTaskGroup>                                            mScriptTaskGroup;
    ::std::unique_ptr<::ScriptContentLogEndPoint>                                   mScriptContentLogEndPoint;
    ::std::unique_ptr<::ScriptWatchdog>                                             mScriptWatchdog;
    ::std::unique_ptr<::AsyncJoinRegistrar>                                         mAsyncJoinRegistrar;
    ::std::unique_ptr<::InstanceIdGenerator>                                        mInstanceIdGenerator;
    ::std::unique_ptr<::Scripting::DependencyLocator>                               mDependencyLocator;
    ::std::vector<::std::shared_ptr<::Scripting::IRuntime>>                         mSharedRuntimes;
    ::std::vector<::std::function<::ScriptModuleFilters::FilterResult(
        ::PackManifest const&,
        ::Scripting::ModuleDescriptor const&,
        ::Scripting::ModuleDescriptor const&,
        ::ScriptPluginResult&
    )>>
        mModuleFilters;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerScriptManager() /*override*/;

    virtual ::EventResult onServerUpdateEnd(::ServerInstance& instance) /*override*/;

    virtual ::EventResult onServerThreadStarted(::ServerInstance& instance) /*override*/;

    virtual ::EventResult onEvent(::ServerInstanceRequestResourceReload const& reloadEvent) /*override*/;

    virtual ::EventResult onEvent(::LevelStartLeaveGameEvent const& levelStartLeaveGameEvent) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ServerScriptManager(
        ::ScriptSettings&&                                       settings,
        ::ServerLevel&                                           serverLevel,
        ::std::shared_ptr<::ScriptPackSettingsCache>             packSettingsCache,
        ::Bedrock::NonOwnerPointer<::Scheduler>                  serverScheduler,
        ::MinecraftCommands&                                     commands,
        ::IMinecraftEventing&                                    eventing,
        ::ItemRegistryRef                                        itemRegistry,
        ::ServerInstance&                                        server,
        ::Scripting::RegistryManager&                            registry,
        ::Bedrock::NonOwnerPointer<::LocalProfilerControlBroker> localProfilerControlBroker,
        ::std::unique_ptr<::AsyncJoinRegistrar>&&                asyncJoinRegistrar,
        ::Bedrock::NonOwnerPointer<::DebuggerDiagnostics>        diagnostics
    );

    MCNAPI void _checkForSystemPackErrors(::ScriptPluginManagerResult const& result);

    MCNAPI void _loadPlugins(::ServerLevel& serverLevel, bool fromReload);

    MCNAPI void _runPlugins(::PluginExecutionGroup exeGroup, ::ServerInstance& serverInstance);

#if defined(LL_PLAT_A)
    MCNAPI void _sendScriptModuleStartupEvent(::ServerLevel& level) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void addModuleFilter(
        ::std::function<::ScriptModuleFilters::FilterResult(
            ::PackManifest const&,
            ::Scripting::ModuleDescriptor const&,
            ::Scripting::ModuleDescriptor const&,
            ::ScriptPluginResult&
        )> moduleFilter
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::StackRefResult<::ScriptModuleMinecraft::ScriptBlockCustomComponentsRegistry>
    getBlockCustomComponentRegistry() const;

    MCNAPI ::ScriptDebugger& getScriptDebugger();

    MCNAPI void onMainThreadStartLeaveGame();

    MCNAPI void onThreadMoved();
#endif

    MCNAPI void setBlockCustomComponentCerealContext(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
    MCNAPI void setItemCustomComponentCerealContext(::cereal::ReflectionCtx& ctx);

    MCNAPI void setServerNetworkInterface(::std::unique_ptr<::IScriptServerNetworkInterface>&& serverNetworkInterface);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerScriptManager& operator=(ServerScriptManager const&);
    ServerScriptManager();
    ServerScriptManager(ServerScriptManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ScriptSettings&&                                       settings,
        ::ServerLevel&                                           serverLevel,
        ::std::shared_ptr<::ScriptPackSettingsCache>             packSettingsCache,
        ::Bedrock::NonOwnerPointer<::Scheduler>                  serverScheduler,
        ::MinecraftCommands&                                     commands,
        ::IMinecraftEventing&                                    eventing,
        ::ItemRegistryRef                                        itemRegistry,
        ::ServerInstance&                                        server,
        ::Scripting::RegistryManager&                            registry,
        ::Bedrock::NonOwnerPointer<::LocalProfilerControlBroker> localProfilerControlBroker,
        ::std::unique_ptr<::AsyncJoinRegistrar>&&                asyncJoinRegistrar,
        ::Bedrock::NonOwnerPointer<::DebuggerDiagnostics>        diagnostics
    );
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
    MCNAPI ::EventResult $onServerUpdateEnd(::ServerInstance& instance);

    MCAPI ::EventResult $onServerThreadStarted(::ServerInstance& instance);

    MCNAPI ::EventResult $onEvent(::ServerInstanceRequestResourceReload const& reloadEvent);

    MCNAPI ::EventResult $onEvent(::LevelStartLeaveGameEvent const& levelStartLeaveGameEvent);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEventListenerDispatcher();
#endif
    // NOLINTEND
};
