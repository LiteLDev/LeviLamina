#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/ProgressScreenNavigation.h"
#include "mc/client/realms/PlayerRoleActions.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class CloudSaveSystemWrapper;
class DateManager;
class ExperienceSystemsManager;
class ExternalContentManager;
class FileArchiver;
class IClientInstance;
class IContentAcquisition;
class IContentKeyProvider;
class IContentManager;
class IContentTierManager;
class IDlcValidation;
class IEntitlementManager;
class IExternalServerFile;
class IGameServerStartup;
class ILevelListCache;
class IMinecraftEventing;
class INetworkGameConnector;
class IOfferRepository;
class IResourcePackRepository;
class IStoreCatalogRepository;
class IThirdPartyServerRepository;
class LevelDbEnv;
class LocalPlayer;
class RealmsAPI;
class ResourcePackManager;
class ServerLocator;
class ServicesManager;
class ToastManager;
class WorldTemplateManager;
namespace Core { template <typename T0> class PathBuffer; }
namespace OreUI { class Router; }
namespace Parties { class IPartyProvider; }
namespace Realms { struct RealmId; }
namespace Realms { struct World; }
namespace Social { class IUserManager; }
namespace Social { class MultiplayerServiceManager; }
struct IGameServerShutdown;
struct LocalPlayerChangedConnector;
// clang-format on

namespace World {

struct WorldSystemModuleGameDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::ILevelListCache&                                                                    mLevelListCache;
    bool                                                                                  mIsEduMode;
    bool                                                                                  mIsEditorMode;
    ::Core::PathBuffer<::std::string> const&                                              mWorkingDirectory;
    ::Core::PathBuffer<::std::string> const&                                              mTempDirectory;
    ::IContentManager&                                                                    mContentManager;
    ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const&                     mKeyProvider;
    ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv>                                           mLevelDbEnv;
    ::Bedrock::NotNullNonOwnerPtr<::WorldTemplateManager> const&                          mWorldTemplateManager;
    ::IDlcValidation&                                                                     mDlcValidation;
    ::IContentAcquisition&                                                                mContentAcquisition;
    ::IStoreCatalogRepository&                                                            mStoreCatalogRepository;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>                                  mEntitlementManager;
    bool const                                                                            mVibrantVisualsSupported;
    ::IClientInstance&                                                                    mClientInstance;
    ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository>                              mResourcePackRepository;
    ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const>                            mContentTierManager;
    ::Bedrock::NotNullNonOwnerPtr<::IExternalServerFile>                                  mExternalServerFile;
    ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository>                                     mOfferRepository;
    ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository>                          mThirdPartyServerRepository;
    ::std::function<::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager>()> mGetMultiplayerServiceManager;
    ::std::function<::LocalPlayer*()>                                                     mGetLocalPlayer;
    ::LocalPlayerChangedConnector const&                                                  mLocalPlayerChangedConnector;
    ::ServerLocator&                                                                      mServerLocator;
    ::IGameServerStartup&                                                                 mGameServerStartup;
    ::IGameServerShutdown&                                                                mGameServerShutdown;
    ::INetworkGameConnector&                                                              mNetworkGameConnector;
    ::Bedrock::NotNullNonOwnerPtr<::FileArchiver>                                         mArchiver;
    ::IMinecraftEventing&                                                                 mMinecraftEventing;
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&                          mUserManager;
    ::std::weak_ptr<::RealmsAPI>                                                          mRealmsAPI;
    ::CloudSaveSystemWrapper&                                                             mCloudSaveSystem;
    ::Bedrock::NotNullNonOwnerPtr<::DateManager>                                          mDateManager;
    ::ServicesManager&                                                                    mServicesManager;
    ::Bedrock::NotNullNonOwnerPtr<::ExternalContentManager>                               mExternalContentManager;
    ::ResourcePackManager&                                                                mResourcePackManager;
    ::ToastManager&                                                                       mToastManager;
    ::std::function<bool(::Realms::RealmId)>                                              mIsRealmJoinable;
    ::std::function<bool()>                                                               mIsEditorModeEnabled;
    ::Bedrock::NotNullNonOwnerPtr<::ExperienceSystemsManager>                             mExperienceSystemsManager;
    ::ui::ProgressScreenNavigation                                                        mProgressScreenNavigation;
    ::OreUI::Router&                                                                      mRouter;
    ::std::function<::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>()>              mGetPartyProvider;
    ::std::function<bool(::Realms::World const&, ::Realms::PlayerRoleActions)>            mCanUserDoRealmRoleAction;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~WorldSystemModuleGameDependencies();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    WorldSystemModuleGameDependencies& operator=(WorldSystemModuleGameDependencies const&);
    WorldSystemModuleGameDependencies();
#endif

#if defined(LL_PLAT_A)
    WorldSystemModuleGameDependencies& operator=(WorldSystemModuleGameDependencies const&);
    WorldSystemModuleGameDependencies();
    WorldSystemModuleGameDependencies(WorldSystemModuleGameDependencies const&);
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

} // namespace World
