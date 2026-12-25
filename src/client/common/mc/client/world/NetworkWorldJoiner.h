#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/network/realms/FailureReason.h"
#include "mc/client/realms/PlayerRoleActions.h"
#include "mc/client/world/JoinRealmWorldResult.h"
#include "mc/client/world/JoinServerWorldResult.h"
#include "mc/client/world/RealmWorldJoiner.h"
#include "mc/client/world/ServerURLResolver.h"
#include "mc/client/world/ServerWorldJoiner.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/events/IMinecraftEventing.h"

// auto generated forward declare list
// clang-format off
class ExperienceSystemsManager;
class IAppPlatform;
class IClientInstance;
class INetworkGameConnector;
class IThirdPartyServerRepository;
class ProgressHandler;
class RealmsAPI;
class ServerLocator;
#if defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0> class Async; }
#endif
namespace Network { struct ServerID; }
namespace OreUI { class Router; }
namespace Parties { class IPartyProvider; }
namespace Realms { struct RealmId; }
namespace Realms { struct World; }
namespace Social { class IUserManager; }
namespace World { class ExternalServerWorldList; }
namespace World { class FriendServerWorldList; }
namespace World { class LanServerWorldList; }
namespace World { class ThirdPartyWorldList; }
namespace World { struct RealmsJoinData; }
namespace ui { class ProgressScreenNavigation; }
#if defined(LL_PLAT_A)
struct ExperienceJoinRequestInfo;
#endif
struct IGameServerShutdown;
#if defined(LL_PLAT_A)
struct PlayerJoinWorldContext;
#endif
// clang-format on

namespace World {

class NetworkWorldJoiner {
public:
    // member variables
    // NOLINTBEGIN
    ::IGameServerShutdown&            mGameServerShutdown;
    ::Bedrock::PubSub::Subscription   mRealmsWorldJoinerJoinRealmWorldResultSubscription;
    ::World::RealmWorldJoiner         mRealmWorldJoiner;
    ::World::ServerWorldJoiner        mServerWorldJoiner;
    ::World::ServerURLResolver        mServerURLResolver;
    ::World::ExternalServerWorldList& mExternalServerWorldList;
    ::OreUI::Router&                  mRouter;
    ::IClientInstance&                mClient;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI NetworkWorldJoiner(
        ::IClientInstance&                                                       client,
        ::IGameServerShutdown&                                                   gameServerShutdown,
        ::INetworkGameConnector&                                                 networkGameConnector,
        ::IMinecraftEventing&                                                    minecraftEventing,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&             userManager,
        ::Bedrock::NonOwnerPointer<::IAppPlatform> const&                        appPlatform,
        ::std::weak_ptr<::RealmsAPI>                                             realmsAPI,
        ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository>             thirdPartyServerRepository,
        ::ServerLocator&                                                         serverLocator,
        ::World::ExternalServerWorldList&                                        externalServerWorldList,
        ::World::FriendServerWorldList&                                          friendServerWorldList,
        ::World::LanServerWorldList&                                             lanServerWorldList,
        ::World::ThirdPartyWorldList&                                            thirdPartyWorldList,
        bool                                                                     isEduMode,
        ::Bedrock::NotNullNonOwnerPtr<::ExperienceSystemsManager> const&         experienceSystemsManager,
        ::ui::ProgressScreenNavigation                                           progressScreenNavigation,
        ::OreUI::Router&                                                         router,
        ::std::function<::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>()> getPartyProvider,
        ::std::function<bool(::Realms::World, ::Realms::PlayerRoleActions)>      canUserDoRealmRoleAction
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI NetworkWorldJoiner(
        ::IClientInstance&                                                       client,
        ::IGameServerShutdown&                                                   gameServerShutdown,
        ::INetworkGameConnector&                                                 networkGameConnector,
        ::IMinecraftEventing&                                                    minecraftEventing,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&             userManager,
        ::Bedrock::NonOwnerPointer<::IAppPlatform> const&                        appPlatform,
        ::std::weak_ptr<::RealmsAPI>                                             realmsAPI,
        ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository>             thirdPartyServerRepository,
        ::ServerLocator&                                                         serverLocator,
        ::World::ExternalServerWorldList&                                        externalServerWorldList,
        ::World::FriendServerWorldList&                                          friendServerWorldList,
        ::World::LanServerWorldList&                                             lanServerWorldList,
        ::World::ThirdPartyWorldList&                                            thirdPartyWorldList,
        bool const                                                               isEduMode,
        ::Bedrock::NotNullNonOwnerPtr<::ExperienceSystemsManager> const&         experienceSystemsManager,
        ::ui::ProgressScreenNavigation                                           progressScreenNavigation,
        ::OreUI::Router&                                                         router,
        ::std::function<::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>()> getPartyProvider,
        ::std::function<bool(::Realms::World, ::Realms::PlayerRoleActions)>      canUserDoRealmRoleAction
    );

    MCNAPI void abortPendingGameJoin();

    MCNAPI void cancelJoinRealmWorld();
#endif

    MCNAPI ::std::string const getRealmErrorData();

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::string> const getRealmXuidErrors();

    MCNAPI ::Bedrock::Threading::Async<::World::JoinServerWorldResult>
    joinExperienceWorld(::ExperienceJoinRequestInfo const& connectionData, ::PlayerJoinWorldContext const& joinContext);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void joinExternalNetworkWorld(
        ::std::string const&                                                            id,
        ::std::function<void(::std::deque<::std::unique_ptr<::ProgressHandler>>, bool)> onJoinServerCompleted,
        ::std::function<void(::World::JoinServerWorldResult)>                           onErrorCallback
    );

#if defined(LL_PLAT_A)
    MCNAPI void joinExternalServer(
        ::std::string const&                                  server,
        ushort const                                          port,
        ::std::string const&                                  externalServerName,
        ::std::function<void(::World::JoinServerWorldResult)> onErrorCallback
    );

    MCNAPI void joinFriendServerWorld(
        ::Network::ServerID const&                            serverId,
        ::std::function<void(::World::JoinServerWorldResult)> onCompleteCallback
    );
#endif

    MCNAPI void joinLANServerWorld(
        ::Network::ServerID const&                                  serverId,
        ::std::function<void(::std::unique_ptr<::ProgressHandler>)> onCompleteCallback,
        ::std::function<void(::World::JoinServerWorldResult)>       onErrorCallback
    );

    MCNAPI void joinRealmThroughWorldTransfer(
        ::std::string const&                      realmIdString,
        ::IMinecraftEventing::RealmConnectionFlow fromFlow
    );

    MCNAPI void joinRealmWorld(
        ::Realms::RealmId                                    realmId,
        ::IMinecraftEventing::RealmConnectionFlow            fromFlow,
        ::std::function<void(::World::JoinRealmWorldResult)> onRealmResult,
        ::std::function<void(::std::unique_ptr<::ProgressHandler>, ::std::unique_ptr<::ProgressHandler>)>
            onRealmFetched,
        ::std::function<void(
            ::IMinecraftEventing::RealmConnectionResult,
            ::std::optional<::Realms::FailureReason>,
            ::std::optional<::World::RealmsJoinData>
        )>  onRealmJoined
    );

#if defined(LL_PLAT_A)
    MCNAPI void
    joinRealmWorldV2(::std::string const& realmIdString, ::IMinecraftEventing::RealmConnectionFlow fromFlow);
#endif

    MCNAPI void
    joinRealmWorldWithRoute(::std::string const& realmIdString, ::IMinecraftEventing::RealmConnectionFlow fromFlow);

    MCNAPI void joinThirdPartyServerWorld(
        ::std::string const&                                                            id,
        ::std::function<void(::std::deque<::std::unique_ptr<::ProgressHandler>>, bool)> onJoinServerCompleted,
        ::std::function<void(::World::JoinServerWorldResult)>                           onErrorCallback,
        ::std::function<void()>                                                         onJoinServerCancelled
    );

#if defined(LL_PLAT_A)
    MCNAPI void resetJoinRealmWarningModals();
#endif

    MCNAPI ::Bedrock::PubSub::Subscription subscribeToJoinRealmWorldResultPublisher(
        ::std::function<void(::World::JoinRealmWorldResult)> onJoinRealmWorldResult
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ~NetworkWorldJoiner() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkWorldJoiner& operator=(NetworkWorldJoiner const&);
    NetworkWorldJoiner();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[37]> REALM_JOIN_ROUTE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::IClientInstance&                                                       client,
        ::IGameServerShutdown&                                                   gameServerShutdown,
        ::INetworkGameConnector&                                                 networkGameConnector,
        ::IMinecraftEventing&                                                    minecraftEventing,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&             userManager,
        ::Bedrock::NonOwnerPointer<::IAppPlatform> const&                        appPlatform,
        ::std::weak_ptr<::RealmsAPI>                                             realmsAPI,
        ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository>             thirdPartyServerRepository,
        ::ServerLocator&                                                         serverLocator,
        ::World::ExternalServerWorldList&                                        externalServerWorldList,
        ::World::FriendServerWorldList&                                          friendServerWorldList,
        ::World::LanServerWorldList&                                             lanServerWorldList,
        ::World::ThirdPartyWorldList&                                            thirdPartyWorldList,
        bool                                                                     isEduMode,
        ::Bedrock::NotNullNonOwnerPtr<::ExperienceSystemsManager> const&         experienceSystemsManager,
        ::ui::ProgressScreenNavigation                                           progressScreenNavigation,
        ::OreUI::Router&                                                         router,
        ::std::function<::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>()> getPartyProvider,
        ::std::function<bool(::Realms::World, ::Realms::PlayerRoleActions)>      canUserDoRealmRoleAction
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::IClientInstance&                                                       client,
        ::IGameServerShutdown&                                                   gameServerShutdown,
        ::INetworkGameConnector&                                                 networkGameConnector,
        ::IMinecraftEventing&                                                    minecraftEventing,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&             userManager,
        ::Bedrock::NonOwnerPointer<::IAppPlatform> const&                        appPlatform,
        ::std::weak_ptr<::RealmsAPI>                                             realmsAPI,
        ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository>             thirdPartyServerRepository,
        ::ServerLocator&                                                         serverLocator,
        ::World::ExternalServerWorldList&                                        externalServerWorldList,
        ::World::FriendServerWorldList&                                          friendServerWorldList,
        ::World::LanServerWorldList&                                             lanServerWorldList,
        ::World::ThirdPartyWorldList&                                            thirdPartyWorldList,
        bool const                                                               isEduMode,
        ::Bedrock::NotNullNonOwnerPtr<::ExperienceSystemsManager> const&         experienceSystemsManager,
        ::ui::ProgressScreenNavigation                                           progressScreenNavigation,
        ::OreUI::Router&                                                         router,
        ::std::function<::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>()> getPartyProvider,
        ::std::function<bool(::Realms::World, ::Realms::PlayerRoleActions)>      canUserDoRealmRoleAction
    );
#endif
    // NOLINTEND
};

} // namespace World
