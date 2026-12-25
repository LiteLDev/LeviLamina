#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class AppConfigs;
class ClientNetworkSystem;
class DebugEndPoint;
class IClientDimensionExtensions;
class IClientInstance;
class IContentKeyProvider;
class IContentManager;
class IContentTierManager;
class ILevelListCache;
class IMinecraftApp;
class IMinecraftEventing;
class IOptionRegistry;
class IPacketSerializationController;
class IResourcePackRepository;
class IWorldTemplateManager;
class LevelDbEnv;
class LevelStorageSource;
class NetworkSessionOwner;
class ResourcePackManager;
class ServerInstanceEventCoordinator;
class ServicesManager;
class SignalingService;
class TaskGroup;
class TrialManager;
namespace Core { class FilePathManager; }
#if defined(LL_PLAT_A)
namespace LocalServerLauncher { struct GameDependencies; }
namespace LocalServerLauncher::Impl { struct InterfaceDependencies; }
#endif
namespace LocalServerLauncher::Impl { struct ServerDependencies; }
namespace Social { class IUserManager; }
namespace Social { class MultiplayerServiceManager; }
namespace flighting { class IFlightReader; }
// clang-format on

namespace LocalServerLauncher::Impl {

struct AllDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::TaskGroup&                                                          mTaskGroup;
    ::ILevelListCache&                                                    mLevelListCache;
    ::LevelStorageSource const&                                           mLevelStorageSource;
    ::Bedrock::NotNullNonOwnerPtr<::IWorldTemplateManager const>          mWorldTemplateManager;
    ::IMinecraftEventing&                                                 mEventing;
    ::ResourcePackManager&                                                mClientResourcePackManager;
    ::ResourcePackManager&                                                mServerResourcePackManager;
    ::IResourcePackRepository&                                            mResourcePackRepository;
    ::std::shared_ptr<::IOptionRegistry>                                  mPrimaryUserOptions;
    ::IContentKeyProvider const&                                          mKeyProvider;
    ::AppConfigs const&                                                   mAppConfigs;
    ::IMinecraftApp&                                                      mApp;
    ::Bedrock::NotNullNonOwnerPtr<::ServerInstanceEventCoordinator> const mCoordinator;
    ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager> const          mPathManager;
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>                      mPrimaryClientInstance;
    bool                                                                  mIsServerVisible;
    ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const>            mContentTierManager;
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>                 mUserManager;
    ::DebugEndPoint*                                                      mDebugEndPoint;
    ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner>                  mNetworkSessionOwner;
    ::TrialManager const&                                                 mTrialManager;
    ::Social::MultiplayerServiceManager const&                            mMultiplayerServiceManager;
    ::IContentManager&                                                    mContentManager;
    ::LevelDbEnv&                                                         mDBEnv;
    ::ClientNetworkSystem*                                                mClientNetworkSystem;
    ::std::function<bool()>                                               mHasAllValidCrossPlatformSkin;
    ::ServicesManager&                                                    mServicesManager;
    ::Bedrock::NonOwnerPointer<::SignalingService>                        mSignalingService;
    ::std::unique_ptr<::IPacketSerializationController>                   mPacketController;
#if defined(LL_PLAT_C)
    ::brstd::move_only_function<::std::unique_ptr<::IClientDimensionExtensions>(bool) const> mCreateClientExtensions;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<::std::unique_ptr<::IClientDimensionExtensions>(bool) const> mCreateClientExtensions;
#endif
    ::Bedrock::NotNullNonOwnerPtr<::flighting::IFlightReader const> mFlightReader;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AllDependencies();

#if defined(LL_PLAT_A)
    MCNAPI operator ::LocalServerLauncher::GameDependencies() &&;

    MCNAPI operator ::LocalServerLauncher::Impl::InterfaceDependencies() &&;
#endif

    MCNAPI operator ::LocalServerLauncher::Impl::ServerDependencies() &&;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AllDependencies& operator=(AllDependencies const&);
    AllDependencies();
    AllDependencies(AllDependencies const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace LocalServerLauncher::Impl
