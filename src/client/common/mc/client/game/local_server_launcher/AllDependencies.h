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
    ::ll::TypedStorage<8, 8, ::TaskGroup&>                                                  mTaskGroup;
    ::ll::TypedStorage<8, 8, ::ILevelListCache&>                                            mLevelListCache;
    ::ll::TypedStorage<8, 8, ::LevelStorageSource const&>                                   mLevelStorageSource;
    ::ll::TypedStorage<8, 24, ::Bedrock::NotNullNonOwnerPtr<::IWorldTemplateManager const>> mWorldTemplateManager;
    ::ll::TypedStorage<8, 8, ::IMinecraftEventing&>                                         mEventing;
    ::ll::TypedStorage<8, 8, ::ResourcePackManager&>                                        mClientResourcePackManager;
    ::ll::TypedStorage<8, 8, ::ResourcePackManager&>                                        mServerResourcePackManager;
    ::ll::TypedStorage<8, 8, ::IResourcePackRepository&>                                    mResourcePackRepository;
    ::ll::TypedStorage<8, 16, ::std::shared_ptr<::IOptionRegistry>>                         mPrimaryUserOptions;
    ::ll::TypedStorage<8, 8, ::IContentKeyProvider const&>                                  mKeyProvider;
    ::ll::TypedStorage<8, 8, ::AppConfigs const&>                                           mAppConfigs;
    ::ll::TypedStorage<8, 8, ::IMinecraftApp&>                                              mApp;
    ::ll::TypedStorage<8, 24, ::Bedrock::NotNullNonOwnerPtr<::ServerInstanceEventCoordinator> const> mCoordinator;
    ::ll::TypedStorage<8, 24, ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager> const>          mPathManager;
    ::ll::TypedStorage<8, 24, ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>>           mPrimaryClientInstance;
    ::ll::TypedStorage<1, 1, bool>                                                        mIsServerVisible;
    ::ll::TypedStorage<8, 24, ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const>> mContentTierManager;
    ::ll::TypedStorage<8, 24, ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>>      mUserManager;
    ::ll::TypedStorage<8, 8, ::DebugEndPoint*>                                            mDebugEndPoint;
    ::ll::TypedStorage<8, 24, ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner>>       mNetworkSessionOwner;
    ::ll::TypedStorage<8, 8, ::TrialManager const&>                                       mTrialManager;
    ::ll::TypedStorage<8, 8, ::Social::MultiplayerServiceManager const&>                  mMultiplayerServiceManager;
    ::ll::TypedStorage<8, 8, ::IContentManager&>                                          mContentManager;
    ::ll::TypedStorage<8, 8, ::LevelDbEnv&>                                               mDBEnv;
    ::ll::TypedStorage<8, 8, ::ClientNetworkSystem*>                                      mClientNetworkSystem;
    ::ll::TypedStorage<8, 64, ::std::function<bool()>>                                    mHasAllValidCrossPlatformSkin;
    ::ll::TypedStorage<8, 8, ::ServicesManager&>                                          mServicesManager;
    ::ll::TypedStorage<8, 24, ::Bedrock::NonOwnerPointer<::SignalingService>>             mSignalingService;
    ::ll::TypedStorage<8, 8, ::std::unique_ptr<::IPacketSerializationController>>         mPacketController;
    ::ll::TypedStorage<8, 64, ::brstd::move_only_function<::std::unique_ptr<::IClientDimensionExtensions>(bool) const>>
                                                                                               mCreateClientExtensions;
    ::ll::TypedStorage<8, 24, ::Bedrock::NotNullNonOwnerPtr<::flighting::IFlightReader const>> mFlightReader;
    // NOLINTEND

public:
    // prevent constructor by default
    AllDependencies& operator=(AllDependencies const&);
    AllDependencies(AllDependencies const&);
    AllDependencies();

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit operator ::LocalServerLauncher::Impl::ServerDependencies();
    // NOLINTEND
};

} // namespace LocalServerLauncher::Impl
