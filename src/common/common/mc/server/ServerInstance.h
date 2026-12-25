#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/events/WorldSaveAndExitPackTelemetryData.h"

// auto generated inclusion list
#include "mc/deps/application/AppPlatformListener.h"
#include "mc/deps/application/LowMemorySeverity.h"
#include "mc/deps/core/file/LevelStorageState.h"
#include "mc/deps/core/file/StorageAreaStateListener.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/ServiceRegistrationToken.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/network/ConnectionDefinition.h"
#include "mc/network/connection/DisconnectFailReason.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/server/ServerGraphicsSettings.h"
#include "mc/server/ServerInstanceInitArguments.h"
#include "mc/server/commands/CommandsRegistryConfiguration.h"
#include "mc/world/GameCallbacks.h"
#include "mc/world/level/LevelSettings.h"
#include "mc/world/level/storage/Experiments.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class CDNConfig;
class ChatLoggingEventListener;
class DebuggerDiagnostics;
class EducationOptions;
class EntityContext;
class ILevel;
class IMinecraftEventing;
class IResourcePackRepository;
class ItemRegistry;
#if defined(LL_PLAT_A)
class ItemRegistryRef;
#endif
class KeyManager;
class LevelData;
class LevelStorage;
class LinkedAssetValidator;
class LocalProfilerControlBroker;
class LoopbackPacketSender;
class Minecraft;
class ResourcePackManager;
class Scheduler;
class ScriptPackSettingsCache;
class ServerInstanceEventCoordinator;
class ServerLevel;
class ServerNetworkSystem;
class ServerScriptManager;
class ServerTextSettings;
class TextFilteringProcessor;
class Timer;
class WorldSessionEndPoint;
#if !defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0> class Async; }
#endif
namespace Core { class FileStorageArea; }
namespace Editor { class IEditorManager; }
namespace Scripting { class RegistryManager; }
namespace ServerInitialization { class IServerInitializer; }
namespace ServerInitialization { struct ServerInitResult; }
namespace ServerInstanceMessenger { class IMessenger; }
namespace br::worldgen { class StructureSetRegistry; }
namespace cereal { struct ReflectionCtx; }
struct BiomeJsonDocumentGlueResolvedBiomeData;
struct DimensionFactoryAndManager;
struct NetworkServerConfig;
#if defined(LL_PLAT_A)
struct NetworkSystemToggles;
#endif
struct ServerInstanceArguments;
struct ServerNetworkHandlerDependencies;
struct ServerPerformanceData;
struct WorldSaveAndExitPackTelemetryData;
// clang-format on

class ServerInstance : public ::Bedrock::EnableNonOwnerReferences,
                       public ::AppPlatformListener,
                       public ::GameCallbacks,
                       public ::Core::StorageAreaStateListener {
public:
    // ServerInstance inner types declare
    // clang-format off
    struct CreateServerLevelOps;
    struct LevelInitArgs;
    struct NetworkToggleOptions;
    struct PostLevelArgs;
    // clang-format on

    // ServerInstance inner types define
    enum class InstanceState : LL_PLATVAL_CA(int, uint){
        Running          = 0,
        Suspended        = 1,
        WaitingLeaveGame = 2,
        Stopped          = 3,
        NotStarted       = 4,
    };

    struct CreateServerLevelOps {
    public:
        // CreateServerLevelOps inner types define
#if !defined(LL_PLAT_A)
        using CreateDimensionFactoryCallback =
            ::brstd::move_only_function<::std::unique_ptr<::DimensionFactoryAndManager>(
                ::Bedrock::NotNullNonOwnerPtr<::ILevel>,
                ::br::worldgen::StructureSetRegistry&
            ) const>;
#endif
#if defined(LL_PLAT_A)
        using CreateDimensionFactoryCallback =
            ::brstd::move_only_function<::std::unique_ptr<::DimensionFactoryAndManager>(
                ::Bedrock::NotNullNonOwnerPtr<::ILevel>,
                ::br::worldgen::StructureSetRegistry&
            ) const>;
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::ServerInstance&      mInstance;
        bool                   mServerAuthSound;
        ::IMinecraftEventing&  mEventing;
        ::ResourcePackManager& mClientResourcePackManager;
#if !defined(LL_PLAT_A)
        ::brstd::move_only_function<::std::unique_ptr<::DimensionFactoryAndManager>(
            ::Bedrock::NotNullNonOwnerPtr<::ILevel>,
            ::br::worldgen::StructureSetRegistry&
        ) const>
            mCreateDimensionFactoryAndManager;
#endif
#if defined(LL_PLAT_A)
        ::brstd::move_only_function<::std::unique_ptr<::DimensionFactoryAndManager>(
            ::Bedrock::NotNullNonOwnerPtr<::ILevel>,
            ::br::worldgen::StructureSetRegistry&
        ) const>
            mCreateDimensionFactoryAndManager;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        CreateServerLevelOps& operator=(CreateServerLevelOps const&);
        CreateServerLevelOps();
#endif
        // NOLINTEND
    };

    struct LevelInitArgs {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mLevelName;
        ::std::unordered_map<::std::string, ::std::unique_ptr<::BiomeJsonDocumentGlueResolvedBiomeData>>
                                                           mBiomeIdToResolvedData;
        ::std::shared_ptr<::ServerInstance::PostLevelArgs> mPost;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~LevelInitArgs();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct NetworkToggleOptions {
    public:
        // member variables
        // NOLINTBEGIN
        ::AppPlatform const&          mPlatform;
        bool                          mDisableLanSignaling;
        bool                          mIsServerVisibleToLanDiscovery;
        bool                          mEnablePacketRateLimiting;
        ::ConnectionDefinition const& mConnectionDefinition;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        NetworkToggleOptions& operator=(NetworkToggleOptions const&);
        NetworkToggleOptions();
#endif
        // NOLINTEND
    };

    struct PostLevelArgs {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::ServerLevel>                         mLevel;
        ::Experiments                                            mExperiments;
        ::LevelSettings                                          mLevelSettings;
        ::ResourcePackManager&                                   mClientResourcePackManager;
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> mResourcePackRepository;
        ::std::optional<::CommandsRegistryConfiguration const>   mCommandsRegistryConfiguration;
        ::ConnectionDefinition                                   mConnectionDefinition;
        ::OwnerPtr<::EntityContext>                              mLevelEntityContext;
        ::std::shared_ptr<::ScriptPackSettingsCache>             mPackSettingsCache;
        bool                                                     mEnableItemStackNetManager;
#if !defined(LL_PLAT_A)
        ::brstd::move_only_function<bool(::ServerInstanceInitArguments::HostMultiplayerArguments&&) const>
            mHostMultiplayer;
#endif
#if defined(LL_PLAT_A)
        ::brstd::move_only_function<bool(::ServerInstanceInitArguments::HostMultiplayerArguments&&) const>
            mHostMultiplayer;
#endif
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PostLevelArgs();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PostLevelArgs& operator=(PostLevelArgs const&);
        PostLevelArgs();
        PostLevelArgs(PostLevelArgs const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::chrono::steady_clock::time_point                                   mLastSyncTime;
    bool const                                                                mIsDedicatedServer;
    ::std::unique_ptr<::Minecraft>                                            mMinecraft;
    ::std::shared_ptr<::ServerNetworkSystem>                                  mNetwork;
    ::std::unique_ptr<::LoopbackPacketSender>                                 mPacketSender;
    ::std::unique_ptr<::Timer>                                                mSimTimer;
    ::std::unique_ptr<::Timer>                                                mRealTimer;
    ::std::unique_ptr<::Scheduler>                                            mScheduler;
    ::std::unique_ptr<::EducationOptions>                                     mEducationOptions;
    ::LevelStorage*                                                           mStorage;
    ::std::atomic<bool>                                                       mInUpdate;
    ::std::atomic<int>                                                        mWriteRefCounter;
    ::std::atomic<bool>                                                       mThreadShouldJoin;
    ::std::mutex                                                              mMutexDestruction;
    ::Bedrock::NotNullNonOwnerPtr<::ServerInstanceEventCoordinator>           mEventCoordinator;
    ::std::atomic<::ServerInstance::InstanceState>                            mInstanceState;
    ::std::thread                                                             mServerInstanceThread;
    ::std::mutex                                                              mResumeMutex;
    ::std::condition_variable                                                 mResumeSignal;
    ::std::unique_ptr<::Scripting::RegistryManager>                           mScriptRegistryManager;
    ::std::unique_ptr<::ServerScriptManager>                                  mServerScriptManager;
    ::std::function<void(char const*)>                                        mScriptWatchdogCriticalErrorCallback;
    ::std::function<void(::Connection::DisconnectFailReason, char const*)>    mUnrecoverableErrorCallback;
    bool                                                                      mHandledLevelCorruption;
    ::std::unique_ptr<::TextFilteringProcessor>                               mTextFilteringProcessor;
    ::std::chrono::microseconds                                               mWakeupInterval;
    ::std::string                                                             mLevelId;
    ::std::string                                                             mServerName;
    ::std::unique_ptr<::WorldSessionEndPoint>                                 mWorldSessionEndPoint;
    ::std::shared_ptr<::Core::FileStorageArea>                                mStorageAreaForLevel;
    ::std::shared_ptr<::ItemRegistry>                                         mServerItemRegistry;
    bool                                                                      mEnableItemStackNetManager;
    bool                                                                      mEnableRealmsStories;
    bool                                                                      mbFlaggedForEarlyDestruction;
    ::ServiceRegistrationToken<::ServerInstance>                              mServiceRegistrationToken;
    bool                                                                      mHasScheduledLeaveGame;
    ::std::optional<::std::vector<::WorldSaveAndExitPackTelemetryData>>       mWorldSaveAndExitPackTelemetry;
    bool                                                                      mCriticalDiskErrorTelemetrySent;
    ::std::unique_ptr<::Editor::IEditorManager>                               mEditorManager;
    ::Bedrock::NonOwnerPointer<::CDNConfig>                                   mCDNConfig;
    ::Bedrock::NonOwnerPointer<::ServerTextSettings>                          mServerTextSettings;
    ::Bedrock::NotNullNonOwnerPtr<::cereal::ReflectionCtx>                    mCerealContext;
    ::std::unique_ptr<::LinkedAssetValidator>                                 mLinkedAssetValidator;
    ::ServerGraphicsSettings                                                  mGraphicsSettings;
    ::gsl::not_null<::std::unique_ptr<::ServerInstanceMessenger::IMessenger>> mMessenger;
#if !defined(LL_PLAT_A)
    ::brstd::move_only_function<bool() const> mShouldDisableNetworkOnSuspend;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<bool() const> mShouldDisableNetworkOnSuspend;
#endif
    ::std::unique_ptr<::ChatLoggingEventListener>                 mChatLoggingEventListener;
    ::Bedrock::UniqueOwnerPointer<::LocalProfilerControlBroker>   mLocalProfilerControlBroker;
    ::std::unique_ptr<::ServerInitialization::IServerInitializer> mInitializer;
    ::std::unique_ptr<::DebuggerDiagnostics>                      mDebuggerDiagnostics;
    ::ServiceRegistrationToken<::DebuggerDiagnostics>             mDebuggerDiagnosticsToken;
    ::std::unique_ptr<::ServerPerformanceData>                    mServerPerformanceData;
    ::ServiceRegistrationToken<::ServerPerformanceData>           mServerPerformanceDataRegistrationToken;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerInstance() /*override*/;

    virtual void onLowMemory(::LowMemorySeverity) /*override*/;

    virtual void onLevelCorrupt() /*override*/;

    virtual void onGameModeChanged() /*override*/;

    virtual void onTick(int nTick, int maxTick) /*override*/;

    virtual void onInternetUpdate() /*override*/;

    virtual void onGameSessionReset() /*override*/;

    virtual void onLevelExit() /*override*/;

    virtual void onRequestResourceReload() /*override*/;

#if !defined(LL_PLAT_A)
    virtual void onLowDiskSpace(bool bSet, uint64) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void onLowDiskSpace(bool const bSet, uint64) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void onOutOfDiskSpace(bool bSet, uint64) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void onOutOfDiskSpace(bool const bSet, uint64) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void onCriticalDiskError(bool bSet, ::Core::LevelStorageState const& errorCode) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void onCriticalDiskError(bool const bSet, ::Core::LevelStorageState const& errorCode) /*override*/;
#endif

    virtual void onAppSuspended() /*override*/;

    virtual void onAppResumed() /*override*/;

    virtual void updateScreens() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCAPI explicit ServerInstance(::ServerInstanceArguments&& args);

#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::Async<bool> _postLevelInitialization(::ServerInstance::PostLevelArgs&& args);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool enableItemStackNetManager() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void finishLoadingLinkedAssets(::ResourcePackManager& rpm);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NonOwnerPointer<::CDNConfig> getCDNConfig() const;
#endif

    MCNAPI ::Bedrock::NonOwnerPointer<::Editor::IEditorManager> getEditorManager() const;

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getLevelId() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NonOwnerPointer<::LocalProfilerControlBroker> getLocalProfilerControlBroker() const;

    MCAPI ::ServerScriptManager* getScriptManager();

    MCNAPI ::ServerGraphicsSettings const& getServerGraphicsSettings() const;

    MCNAPI ::ItemRegistryRef getServerItemRegistry() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::ServerTextSettings> getServerTextSettings() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ServerInitialization::ServerInitResult initializeServer(
        ::ServerInstanceInitArguments&& args
    );

#if defined(LL_PLAT_A)
    MCNAPI bool isLeaveGameDone() const;

    MCNAPI bool isRealmsStoriesEnabled() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void leaveGameSync();

    MCNAPI void onCriticalScriptError(::Connection::DisconnectFailReason clientReason, char const* logMessage);

#if defined(LL_PLAT_A)
    MCNAPI void prepForEarlyDestruction();
#endif

    MCNAPI void queueForServerThread(::std::function<void()> command);

#if !defined(LL_PLAT_S)
    MCNAPI bool requestInGamePause(bool status);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void resume();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setWorldSaveAndExitPackTelemetry(::std::vector<::WorldSaveAndExitPackTelemetryData> packs);
#endif

    MCAPI void startLeaveGame();

    MCNAPI void startServerThread();

#if defined(LL_PLAT_A)
    MCNAPI void suspend();

    MCNAPI bool _useClientSideChunkGeneration(::LevelData* levelData) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerInstance();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static bool _useClientSideChunkGeneration(::LevelData* levelData);

    MCAPI static ::brstd::move_only_function<bool(::ServerInstanceInitArguments::HostMultiplayerArguments&&) const>
    createHostMultiplayerCallback(
        ::ServerInstance&                  instance,
        ::NetworkServerConfig              networkServerConfig,
        ::KeyManager                       hostPublicKey,
        int                                maxChunkRadius,
        bool                               shouldAnnounce,
        ::ServerNetworkHandlerDependencies serverNetworkOptions
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::brstd::move_only_function<bool(::ServerInstanceInitArguments::HostMultiplayerArguments&&) const>
    createHostMultiplayerCallback(
        ::ServerInstance&                  instance,
        ::NetworkServerConfig              networkServerConfig,
        ::KeyManager                       hostPublicKey,
        int                                maxChunkRadius,
        bool                               shouldAnnounce,
        ::ServerNetworkHandlerDependencies serverNetworkOptions
    );

    MCNAPI static ::NetworkSystemToggles createNetworkToggles(::ServerInstance::NetworkToggleOptions const& ops);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::brstd::move_only_function<
        ::std::unique_ptr<::ServerLevel>(::ServerInstanceInitArguments::CreateLevelArguments&&) const>
    createServerLevelCallback(::ServerInstance::CreateServerLevelOps&& ops);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::brstd::move_only_function<
        ::std::unique_ptr<::ServerLevel>(::ServerInstanceInitArguments::CreateLevelArguments&&) const>
    createServerLevelCallback(::ServerInstance::CreateServerLevelOps&& ops);
#endif

#if defined(LL_PLAT_S)
    MCNAPI static bool forceOffClientChunkGeneration(::LevelData& levelData);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& ASSET_EXTRACTION_ERROR();

    MCNAPI static ::std::string const& ENTITY_REGISTRY_CREATION_ERROR();

    MCNAPI static ::std::string const& FINAL_LEVEL_STORAGE_STATE_ERROR();

    MCNAPI static ::std::string const& HOST_MULTIPLAYER_ERROR();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& INITIAL_LEVEL_STORAGE_STATE_ERROR();
#endif

    MCNAPI static ::std::string const& LEVEL_STORAGE_CREATION_ERROR();

    MCNAPI static ::std::string const& PACK_SOURCE_LOADING_ERROR();

#if !defined(LL_PLAT_S)
    MCNAPI static ::std::string const& POST_INIT_ERROR();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCAPI void* $constructor(::ServerInstanceArguments&& args);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onLowMemory(::LowMemorySeverity);

    MCNAPI void $onLevelCorrupt();

    MCNAPI void $onGameModeChanged();

    MCNAPI void $onTick(int nTick, int maxTick);

    MCNAPI void $onInternetUpdate();

    MCNAPI void $onGameSessionReset();

    MCNAPI void $onLevelExit();

    MCNAPI void $onRequestResourceReload();

#if !defined(LL_PLAT_A)
    MCNAPI void $onLowDiskSpace(bool bSet, uint64);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onLowDiskSpace(bool const bSet, uint64);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $onOutOfDiskSpace(bool bSet, uint64);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onOutOfDiskSpace(bool const bSet, uint64);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $onCriticalDiskError(bool bSet, ::Core::LevelStorageState const& errorCode);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onCriticalDiskError(bool const bSet, ::Core::LevelStorageState const& errorCode);
#endif

    MCNAPI void $onAppSuspended();

    MCNAPI void $onAppResumed();

    MCNAPI void $updateScreens();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForAppPlatformListener();

    MCNAPI static void** $vftableForStorageAreaStateListener();

    MCNAPI static void** $vftableForGameCallbacks();
#endif
    // NOLINTEND
};
