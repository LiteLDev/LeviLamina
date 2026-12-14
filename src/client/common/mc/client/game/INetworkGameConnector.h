#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/events/OnlineSafetyDialogVisibility.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/events/IMinecraftEventing.h"
#include "mc/events/NetworkType.h"

// auto generated forward declare list
// clang-format off
class ClientNetworkSystem;
class IClientInstance;
class RealmsAPI;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Realms { struct RealmId; }
namespace Realms { struct World; }
namespace Social { class GameConnectionInfo; }
namespace Social { class MultiplayerGameInfo; }
struct ExperienceJoinRequestInfo;
struct GameConnectionInfoEx;
struct PlayerJoinWorldContext;
// clang-format on

class INetworkGameConnector {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~INetworkGameConnector() = default;

    virtual void joinRealmsGame(
        ::Realms::World const&              realm,
        ::Social::GameConnectionInfo const& gameConnection,
        ::PlayerJoinWorldContext            context
    ) = 0;

    virtual void joinRemoteServerWithAddress(
        ::Social::GameConnectionInfo gameConnection,
        ::std::string const&         serverName,
        ::std::string const&         worldName,
        ::NetworkType                networkTypeOverride,
        ::std::shared_ptr<bool>      userCancelled,
        ::PlayerJoinWorldContext     context
    ) = 0;

    virtual ::Bedrock::Threading::Async<void> joinMultiplayerGame(
        ::Social::MultiplayerGameInfo const& gameInfo,
        ::PlayerJoinWorldContext             context,
        ::OnlineSafetyDialogVisibility       onlineSafetyDialogVisibility
    ) = 0;

    virtual void setReconnectionCookie(
        ::std::optional<::std::variant<
            ::GameConnectionInfoEx,
            ::Social::MultiplayerGameInfo,
            ::ExperienceJoinRequestInfo,
            ::Realms::RealmId>> const& reconnectCookie
    ) = 0;

    virtual ::std::optional<::std::variant<
        ::GameConnectionInfoEx,
        ::Social::MultiplayerGameInfo,
        ::ExperienceJoinRequestInfo,
        ::Realms::RealmId>>
    getReconnectionCookie() = 0;

    virtual void joinRealmFromConnectLink(::Realms::World const& world, ::PlayerJoinWorldContext context) = 0;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> getPrimaryClientInstance() = 0;

    virtual ::std::weak_ptr<::RealmsAPI> getRealms() = 0;

    virtual void joinRealm(
        ::Realms::World const&                    world,
        ::IMinecraftEventing::RealmConnectionFlow telemetryEventingConnectionFlow,
        ::PlayerJoinWorldContext                  context
    ) = 0;

    virtual ::ClientNetworkSystem& getClientNetworkSystem() = 0;
    // NOLINTEND
};
