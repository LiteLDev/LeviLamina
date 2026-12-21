#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/JoinServerWorldResult.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ExperienceSystemsManager;
class IAppPlatform;
class IClientInstance;
class IMinecraftEventing;
class INetworkGameConnector;
class IThirdPartyServerRepository;
class ProgressHandler;
class ServerLocator;
class TaskGroup;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Network { struct ServerID; }
namespace OreUI { class Router; }
namespace Parties { class IPartyProvider; }
namespace Social { class GameConnectionInfo; }
namespace Social { class IUserManager; }
namespace World { class ExternalServerWorldList; }
namespace World { class FriendServerWorldList; }
namespace World { class IServerURLResolver; }
namespace World { class LanServerWorldList; }
namespace World { class ThirdPartyWorldList; }
namespace World { struct RecentlyPlayedPendingTargetData; }
struct ExperienceJoinRequestInfo;
struct NetworkWorldInfo;
struct PlayerJoinWorldContext;
// clang-format on

namespace World {

class ServerWorldJoiner {
public:
    // ServerWorldJoiner inner types define
    enum class ServerType : int {
        ThirdParty       = 0,
        ExternalServer   = 1,
        ExperienceServer = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::IClientInstance&                                                       mClient;
    ::IMinecraftEventing&                                                    mMinecraftEventing;
    ::Bedrock::NonOwnerPointer<::Social::IUserManager>                       mUserManager;
    ::Bedrock::NonOwnerPointer<::IAppPlatform>                               mAppPlatform;
    ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository>             mThirdPartyServerRepository;
    ::ServerLocator&                                                         mServerLocator;
    ::World::IServerURLResolver&                                             mServerURLResolver;
    ::std::unique_ptr<::TaskGroup>                                           mTaskGroup;
    ::INetworkGameConnector&                                                 mNetworkGameConnector;
    ::World::ExternalServerWorldList&                                        mExternalServerWorldList;
    ::World::FriendServerWorldList&                                          mFriendServerWorldList;
    ::World::LanServerWorldList&                                             mLanServerWorldList;
    ::World::ThirdPartyWorldList&                                            mThirdPartyWorldList;
    bool                                                                     mIsEduMode;
    ::Bedrock::NotNullNonOwnerPtr<::ExperienceSystemsManager>                mExperienceSystemsManager;
    ::std::function<::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>()> mGetPartyProvider;
    ::OreUI::Router&                                                         mRouter;
    ::std::function<void(::World::RecentlyPlayedPendingTargetData)>          mPrepareRecentlyPlayedTarget;
    ::std::chrono::steady_clock::time_point                                  mServerConnectionTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ServerWorldJoiner(
        ::IClientInstance&                                                       client,
        ::IMinecraftEventing&                                                    minecraftEventing,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&             userManager,
        ::Bedrock::NonOwnerPointer<::IAppPlatform> const&                        appPlatform,
        ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository>             thirdPartyServerRepository,
        ::ServerLocator&                                                         serverLocator,
        ::World::IServerURLResolver&                                             serverURLResolver,
        ::INetworkGameConnector&                                                 networkGameConnector,
        ::World::ExternalServerWorldList&                                        externalServerWorldList,
        ::World::FriendServerWorldList&                                          friendServerWorldList,
        ::World::LanServerWorldList&                                             lanServerWorldList,
        ::World::ThirdPartyWorldList&                                            thirdPartyWorldList,
        bool                                                                     isEduMode,
        ::Bedrock::NotNullNonOwnerPtr<::ExperienceSystemsManager> const&         experienceSystemsManager,
        ::std::function<::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>()> getPartyProvider,
        ::OreUI::Router&                                                         router,
        ::std::function<void(::World::RecentlyPlayedPendingTargetData)>          prepareRecentlyPlayedTarget
    );
#endif

    MCNAPI ~ServerWorldJoiner();

#if defined(LL_PLAT_C)
    MCNAPI ::Social::GameConnectionInfo
    _getGameConnectionInfo(::NetworkWorldInfo& world, ::World::ServerWorldJoiner::ServerType serverType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Social::GameConnectionInfo
    _getGameConnectionInfo(::NetworkWorldInfo& world, ::World::ServerWorldJoiner::ServerType const serverType);
#endif

    MCNAPI ::Bedrock::Threading::Async<::World::JoinServerWorldResult> _joinExperienceWorld(
        ::ExperienceJoinRequestInfo const& connectionData,
        ::PlayerJoinWorldContext const&    joinContext
    );

    MCNAPI void _joinFriendWorld(
        ::NetworkWorldInfo const&                             world,
        ::std::function<void(::World::JoinServerWorldResult)> onCompleteCallback
    );

#if defined(LL_PLAT_C)
    MCNAPI void _joinNetworkWorld(
        ::NetworkWorldInfo&                                                             world,
        ::World::ServerWorldJoiner::ServerType                                          serverType,
        ::std::optional<::World::RecentlyPlayedPendingTargetData>                       recentlyPlayedTarget,
        ::std::function<void(::std::deque<::std::unique_ptr<::ProgressHandler>>, bool)> onJoinServerCompleted,
        ::std::function<void()>                                                         onJoinServerCancelled,
        ::std::function<void(::World::JoinServerWorldResult)>                           onErrorCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _joinNetworkWorld(
        ::NetworkWorldInfo&                                                             world,
        ::World::ServerWorldJoiner::ServerType const                                    serverType,
        ::std::optional<::World::RecentlyPlayedPendingTargetData>                       recentlyPlayedTarget,
        ::std::function<void(::std::deque<::std::unique_ptr<::ProgressHandler>>, bool)> onJoinServerCompleted,
        ::std::function<void()>                                                         onJoinServerCancelled,
        ::std::function<void(::World::JoinServerWorldResult)>                           onErrorCallback
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void joinExternalNetworkWorld(
        ::std::string const&                                                            id,
        ::std::function<void(::std::deque<::std::unique_ptr<::ProgressHandler>>, bool)> onJoinServerCompleted,
        ::std::function<void(::World::JoinServerWorldResult)>                           onErrorCallback
    );

    MCAPI void joinExternalServer(
        ::std::string const&                                  server,
        ushort                                                port,
        ::std::string const&                                  externalServerName,
        ::std::function<void(::World::JoinServerWorldResult)> onErrorCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void joinExternalServer(
        ::std::string const&                                  server,
        ushort const                                          port,
        ::std::string const&                                  externalServerName,
        ::std::function<void(::World::JoinServerWorldResult)> onErrorCallback
    );
#endif

    MCNAPI void joinFriendServerWorld(
        ::Network::ServerID const&                            serverId,
        ::std::function<void(::World::JoinServerWorldResult)> onCompleteCallback
    );

#if defined(LL_PLAT_C)
    MCNAPI void joinLANServerWorld(
        ::Network::ServerID const&                                  serverId,
        ::std::function<void(::std::unique_ptr<::ProgressHandler>)> onCompleteCallback,
        ::std::function<void(::World::JoinServerWorldResult)>       onErrorCallback
    );

    MCNAPI void joinThirdPartyServerWorld(
        ::std::string const&                                                            id,
        ::std::function<void(::std::deque<::std::unique_ptr<::ProgressHandler>>, bool)> onJoinServerCompleted,
        ::std::function<void(::World::JoinServerWorldResult)>                           onErrorCallback,
        ::std::function<void()>                                                         onJoinServerCancelled
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ServerWorldJoiner(
        ::IClientInstance&                                                       client,
        ::IMinecraftEventing&                                                    minecraftEventing,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&             userManager,
        ::Bedrock::NonOwnerPointer<::IAppPlatform> const&                        appPlatform,
        ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository>             thirdPartyServerRepository,
        ::ServerLocator&                                                         serverLocator,
        ::World::IServerURLResolver&                                             serverURLResolver,
        ::INetworkGameConnector&                                                 networkGameConnector,
        ::World::ExternalServerWorldList&                                        externalServerWorldList,
        ::World::FriendServerWorldList&                                          friendServerWorldList,
        ::World::LanServerWorldList&                                             lanServerWorldList,
        ::World::ThirdPartyWorldList&                                            thirdPartyWorldList,
        bool const                                                               isEduMode,
        ::Bedrock::NotNullNonOwnerPtr<::ExperienceSystemsManager> const&         experienceSystemsManager,
        ::std::function<::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>()> getPartyProvider,
        ::OreUI::Router&                                                         router,
        ::std::function<void(::World::RecentlyPlayedPendingTargetData)>          prepareRecentlyPlayedTarget
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerWorldJoiner& operator=(ServerWorldJoiner const&);
    ServerWorldJoiner();
    ServerWorldJoiner(ServerWorldJoiner const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::IClientInstance&                                                       client,
        ::IMinecraftEventing&                                                    minecraftEventing,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&             userManager,
        ::Bedrock::NonOwnerPointer<::IAppPlatform> const&                        appPlatform,
        ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository>             thirdPartyServerRepository,
        ::ServerLocator&                                                         serverLocator,
        ::World::IServerURLResolver&                                             serverURLResolver,
        ::INetworkGameConnector&                                                 networkGameConnector,
        ::World::ExternalServerWorldList&                                        externalServerWorldList,
        ::World::FriendServerWorldList&                                          friendServerWorldList,
        ::World::LanServerWorldList&                                             lanServerWorldList,
        ::World::ThirdPartyWorldList&                                            thirdPartyWorldList,
        bool                                                                     isEduMode,
        ::Bedrock::NotNullNonOwnerPtr<::ExperienceSystemsManager> const&         experienceSystemsManager,
        ::std::function<::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>()> getPartyProvider,
        ::OreUI::Router&                                                         router,
        ::std::function<void(::World::RecentlyPlayedPendingTargetData)>          prepareRecentlyPlayedTarget
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
