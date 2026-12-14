#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/events/event_data/ServerTelemetryData.h"
#include "mc/network/ClientOrServerNetworkSystemRef.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/server/config/server_configuration/ServerConfigurationJoinInfo.h"

// auto generated forward declare list
// clang-format off
class AllowList;
class EditorAllowList;
class FileArchiver;
class GameCallbacks;
class GameModuleServer;
class ICommandsContextProvider;
class IContentTierManager;
class IEducationOptions;
class IImGuiModuleConnector;
class ILevel;
class IMinecraftApp;
class IMinecraftEventing;
class KeyManager;
class LoadedResourceData;
class MinecraftCommands;
class MinecraftServiceKeyManager;
class PacketSender;
class PermissionsFile;
class PlayerListEntry;
class PrivateKeyManager;
class ResourcePackManager;
class Scheduler;
class ScriptPackSettingsCache;
class ServerMetrics;
class ServerNetworkHandler;
class TextFilteringProcessor;
class Timer;
namespace Bedrock::Resources { class CategoryFileMapping; }
namespace Bedrock::Resources { template <typename T0, typename T1> class CategoryMergeStrategyFactory; }
namespace Core { class FilePathManager; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
namespace mce { class UUID; }
struct AutoCompleteInformation;
struct NetworkServerConfig;
struct PackIdVersion;
struct ResourceMergeOptions;
struct ServerNetworkHandlerDependencies;
// clang-format on

struct MinecraftArguments {
public:
    // MinecraftArguments inner types declare
    // clang-format off
    struct CreateMinecraftCommandsArgs;
    struct CreateServerNetworkHandlerArgs;
    struct MinecraftCommandsFactoryArguments;
    struct ServerNetworkHandlerFactoryArguments;
    // clang-format on

    // MinecraftArguments inner types define
#if !defined(LL_PLAT_A)
    using GetFileArchiver = ::brstd::move_only_function<::Bedrock::NotNullNonOwnerPtr<::FileArchiver>() const>;
#endif
#if defined(LL_PLAT_A)
    using GetFileArchiver = ::brstd::move_only_function<::Bedrock::NotNullNonOwnerPtr<::FileArchiver>() const>;
#endif

#if !defined(LL_PLAT_A)
    using MinecraftCommandsFactory = ::brstd::move_only_function<
        ::std::unique_ptr<::MinecraftCommands>(::MinecraftArguments::CreateMinecraftCommandsArgs&&) const>;
#endif
#if defined(LL_PLAT_A)
    using MinecraftCommandsFactory = ::brstd::move_only_function<
        ::std::unique_ptr<::MinecraftCommands>(::MinecraftArguments::CreateMinecraftCommandsArgs&&) const>;
#endif

#if !defined(LL_PLAT_A)
    using MinecraftServiceKeyManagerFactory = ::brstd::function_ref<
        ::std::shared_ptr<::MinecraftServiceKeyManager>() const,
        ::std::shared_ptr<::MinecraftServiceKeyManager>()>;
#endif
#if defined(LL_PLAT_A)
    using MinecraftServiceKeyManagerFactory = ::brstd::function_ref<
        ::std::shared_ptr<::MinecraftServiceKeyManager>() const,
        ::std::shared_ptr<::MinecraftServiceKeyManager>()>;
#endif

#if !defined(LL_PLAT_A)
    using RequestServerShutdownCallback = ::brstd::move_only_function<void() const>;
#endif
#if defined(LL_PLAT_A)
    using RequestServerShutdownCallback = ::brstd::move_only_function<void() const>;
#endif

    using ServerNetworkHandlerFactory = ::brstd::move_only_function<
        ::std::unique_ptr<::ServerNetworkHandler>(::MinecraftArguments::CreateServerNetworkHandlerArgs&&)>;

    struct CreateMinecraftCommandsArgs {
    public:
        // member variables
        // NOLINTBEGIN
        ::ICommandsContextProvider& mContext;
        // NOLINTEND
    };

    struct CreateServerNetworkHandlerArgs {
    public:
        // member variables
        // NOLINTBEGIN
        ::ILevel&                                                   mLevel;
        ::PrivateKeyManager&                                        mServerKeys;
        ::MinecraftServiceKeyManager&                               mMinecraftServiceKeys;
        ::KeyManager const&                                         mHostPublicKey;
        int                                                         mMaxChunkRadius;
        int                                                         mMaxNumPlayers;
        ::MinecraftCommands&                                        mCommands;
        ::std::unordered_map<::PackIdVersion, ::std::string> const& mPackIdToContentKey;
        ::Scheduler&                                                mScheduler;
        ::TextFilteringProcessor*                                   mTextFilteringProcessor;
        ::NetworkServerConfig const&                                mPacketHandlerConfig;
        ::std::shared_ptr<::ScriptPackSettingsCache>                mPackSettingsCache;
        ::ServerNetworkHandlerDependencies&&                        mServerNetworkOptions;
        ::ll::UntypedStorage<8, 8>                                  mGameTest;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~CreateServerNetworkHandlerArgs();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        CreateServerNetworkHandlerArgs& operator=(CreateServerNetworkHandlerArgs const&);
        CreateServerNetworkHandlerArgs();
#endif

#if defined(LL_PLAT_A)
        CreateServerNetworkHandlerArgs& operator=(CreateServerNetworkHandlerArgs const&);
        CreateServerNetworkHandlerArgs();
        CreateServerNetworkHandlerArgs(CreateServerNetworkHandlerArgs const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct MinecraftCommandsFactoryArguments {
    public:
        // member variables
        // NOLINTBEGIN
        ::IImGuiModuleConnector* mConnector;
        ::std::string (*mAutoCompletePlayerMention)(
            ::std::string const&,
            ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const&,
            ::AutoCompleteInformation&
        );
        ::Bedrock::NonOwnerPointer<::IEducationOptions> mEducationOptions;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ~MinecraftCommandsFactoryArguments();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct ServerNetworkHandlerFactoryArguments {
    public:
        // member variables
        // NOLINTBEGIN
        ::AllowList&                                                        mAllowList;
        ::EditorAllowList&                                                  mEditorAllowList;
        ::IMinecraftApp&                                                    mApp;
        ::std::optional<::ServerConfiguration::ServerConfigurationJoinInfo> mServerConfigurationJoinInfo;
        ::Social::Events::ServerTelemetryData                               mServerTelemetryData;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~ServerNetworkHandlerFactoryArguments();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ServerNetworkHandlerFactoryArguments& operator=(ServerNetworkHandlerFactoryArguments const&);
        ServerNetworkHandlerFactoryArguments();
#endif

#if defined(LL_PLAT_A)
        ServerNetworkHandlerFactoryArguments& operator=(ServerNetworkHandlerFactoryArguments const&);
        ServerNetworkHandlerFactoryArguments();
        ServerNetworkHandlerFactoryArguments(ServerNetworkHandlerFactoryArguments const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::GameCallbacks&                               mGameCallbacks;
    ::PermissionsFile*                             mPermissionsFile;
    ::std::chrono::seconds                         mMaxPlayerIdleTime;
    ::IMinecraftEventing&                          mEventing;
    ::ClientOrServerNetworkSystemRef               mNetwork;
    ::PacketSender&                                mPacketSender;
    ::SubClientId                                  mClientSubId;
    ::Timer&                                       mSimTimer;
    ::Timer&                                       mRealTimer;
    ::ServerMetrics*                               mServerMetrics;
    ::OwnerPtr<::ResourcePackManager>              mResourcePackManager;
    ::std::shared_ptr<::PrivateKeyManager>         mServerKeys;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mRequestServerShutdown;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mCreateServerNetworkHandler;
    bool                                           mIsDedicatedServer;
    ::std::shared_ptr<::GameModuleServer>          mGameModuleServer;
    ::ll::UntypedStorage<8, 16>                    mCreateMinecraftServiceKeyManager;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mGetFileArchiver;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mCreateMinecraftCommands;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::brstd::move_only_function<
        ::std::unique_ptr<::ServerNetworkHandler>(::MinecraftArguments::CreateServerNetworkHandlerArgs&&)>
    createServerNetworkHandlerFactory(::MinecraftArguments::ServerNetworkHandlerFactoryArguments&& args);

#if !defined(LL_PLAT_S)
    MCNAPI ~MinecraftArguments();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MinecraftArguments& operator=(MinecraftArguments const&);
    MinecraftArguments();
#endif

#if !defined(LL_PLAT_S)
    MinecraftArguments& operator=(MinecraftArguments const&);
    MinecraftArguments();
    MinecraftArguments(MinecraftArguments const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::brstd::move_only_function<
        ::std::unique_ptr<::MinecraftCommands>(::MinecraftArguments::CreateMinecraftCommandsArgs&&) const>
    createMinecraftCommandsFactory(::MinecraftArguments::MinecraftCommandsFactoryArguments&& factoryArgs);
#endif

    MCNAPI static ::OwnerPtr<::ResourcePackManager> createResourcePackManager(
        ::Core::FilePathManager const&            filePathManager,
        ::IContentTierManager const&              contentTierManager,
        ::Bedrock::Resources::CategoryFileMapping categoryFileMapping,
        ::Bedrock::Resources::CategoryMergeStrategyFactory<::LoadedResourceData, ::ResourceMergeOptions>
            mergeStrategyFactory
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
