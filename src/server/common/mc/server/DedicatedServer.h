#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/IMinecraftApp.h"
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/ScopeExit.h"
#include "mc/deps/core/utility/ServiceRegistrationToken.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/network/PacketGroupDefinition.h"
#include "mc/server/ServerExitCode.h"

// auto generated forward declare list
// clang-format off
class AllowListFile;
class AppConfigs;
class CDNConfig;
class ConsoleInputReader;
class EditorAllowList;
class EditorBootstrapper;
class FileArchiver;
class IEduSystems;
class IGameModuleShared;
class LevelDbEnv;
class LevelSettings;
class Minecraft;
class PermissionsFile;
class ProfilingConfigManager;
class ScriptDedicatedServerUtils;
class ServerInstanceEventCoordinator;
class ServerTextSettings;
class SignalingService;
class SignalingServiceSignInJob;
class TestConfig;
namespace Automation { class AutomationClient; }
namespace Bedrock { class ActivationArguments; }
namespace Bedrock::Http { class DispatcherInterface; }
namespace Bedrock::Http { class DispatcherProcess; }
namespace Bedrock::Services { class AuthHelper; }
namespace Bedrock::Services { class DiscoveryHelper; }
namespace CodeBuilder { class IManager; }
namespace Core { class FilePathManager; }
namespace Core { class FileSystem; }
struct ImguiProfiler;
struct PropertiesSettings;
// clang-format on

class DedicatedServer : public ::IMinecraftApp {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::Minecraft>                          mMinecraft;
    ::Bedrock::NonOwnerPointer<::Core::FileSystem>                   mFileSystem;
    ::Bedrock::UniqueOwnerPointer<::ServerInstanceEventCoordinator>  mServerInstanceEventCoordinator;
    ::std::atomic<bool>                                              mWantsToQuit;
    ::std::atomic<::ServerExitCode>                                  mResult;
    ::std::unique_ptr<::ConsoleInputReader>                          mConsoleInputReader;
    ::std::unique_ptr<::IGameModuleShared>                           mGameModule;
    ::std::unique_ptr<::AppConfigs>                                  mAppConfig;
    ::ServiceRegistrationToken<::AppConfigs>                         mAppConfigServiceRegistrationToken;
    ::std::shared_ptr<::Bedrock::Http::DispatcherProcess>            mHttpDispatcher;
    ::ServiceRegistrationToken<::Bedrock::Http::DispatcherInterface> mHttpDispatcherServiceRegistrationToken;
    ::std::string                                                    mSessionID;
    ::std::string                                                    mPackOptimizerConfigPath;
    ::Bedrock::ScopeExit                                             mOnDestructioncloseAndResetAllLogs;
    ::std::unique_ptr<::LevelDbEnv>                                  mLevelDbEnv;
    ::std::unique_ptr<::CodeBuilder::IManager>                       mCodeBuilder;
    ::ServiceRegistrationToken<::CodeBuilder::IManager>              mCodeBuilderRegistrationToken;
    ::std::unique_ptr<::ImguiProfiler>                               mImguiProfiler;
    ::ServiceRegistrationToken<::ImguiProfiler>                      mImguiProfilerRegistrationToken;
    ::std::unique_ptr<::ProfilingConfigManager>                      mProfilingConfigManager;
    ::std::unique_ptr<::FileArchiver>                                mFileArchiver;
    ::Bedrock::PubSub::Subscription                                  mEditorProjectShutdownSaveSubscription;
    ::std::unique_ptr<::EditorBootstrapper>                          mEditorBootstrapper;
    ::std::unique_ptr<::CDNConfig>                                   mCDNConfig;
    ::std::unique_ptr<::ServerTextSettings>                          mServerTextSettings;
    ::std::shared_ptr<::SignalingService>                            mSignalingService;
    ::std::shared_ptr<::SignalingServiceSignInJob>                   mSignalingServiceSignInJob;
    ::std::shared_ptr<::Bedrock::Services::DiscoveryHelper>          mDiscoveryServiceHelper;
    ::std::shared_ptr<::Bedrock::Services::AuthHelper>               mAuthServiceHelper;
    ::std::unique_ptr<::IEduSystems>                                 mEduSystems;
    ::std::unique_ptr<::ScriptDedicatedServerUtils>                  mScriptDedicatedServerUtils;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DedicatedServer() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::FileArchiver> getFileArchiver() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Minecraft> getPrimaryMinecraft() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Automation::AutomationClient> getAutomationClient() const /*override*/;

    virtual bool isEduMode() const /*override*/;

    virtual bool isDedicatedServer() const /*override*/;

    virtual void onNetworkMaxPlayersChanged(uint newMaxPlayerCount) /*override*/;

    virtual ::IGameModuleShared& getGameModuleShared() /*override*/;

    virtual void requestServerShutdown() /*override*/;

    virtual bool requestInGamePause(::SubClientId const&, bool) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DedicatedServer();

    MCNAPI void _runPackOptimizerIfRequested();

    MCAPI ::ServerExitCode runDedicatedServerLoop(
        ::Core::FilePathManager&                                     filePathManager,
        ::PropertiesSettings const&                                  properties,
        ::LevelSettings&                                             settings,
        ::AllowListFile&                                             userAllowList,
        ::EditorAllowList&                                           userEditorAllowList,
        ::std::unique_ptr<::PermissionsFile>&                        permissionsFile,
        ::std::optional<::PacketGroupDefinition::PacketGroupBuilder> packetGroupBuilder,
        ::Bedrock::ActivationArguments const&                        args,
        ::TestConfig&                                                testConfig
    );

    MCNAPI void shutdownServices();

    MCAPI ::ServerExitCode start(::std::string const& sessionID, ::Bedrock::ActivationArguments const& args);

    MCAPI bool stop();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _warnAllowListEmpty();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::FileArchiver> $getFileArchiver() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Minecraft> $getPrimaryMinecraft();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Automation::AutomationClient> $getAutomationClient() const;

    MCNAPI bool $isEduMode() const;

    MCNAPI bool $isDedicatedServer() const;

    MCNAPI void $onNetworkMaxPlayersChanged(uint newMaxPlayerCount);

    MCNAPI ::IGameModuleShared& $getGameModuleShared();

    MCAPI void $requestServerShutdown();

    MCNAPI bool $requestInGamePause(::SubClientId const&, bool);
    // NOLINTEND
};
