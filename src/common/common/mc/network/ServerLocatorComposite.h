#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if !defined(LL_PLAT_S)
#include "mc/network/PermissionIPv6.h"
#include "mc/network/PermissionLAN.h"
#include "mc/network/RakNetServerLANVisibility.h"
#include "mc/network/RakPeerHelper.h"
#endif
#include "mc/network/ServerConnectivityTestResult.h"
#include "mc/network/StubServerLocator.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class AppPlatform;
#endif
class AsynchronousIPResolver;
class NetworkSessionOwner;
#if !defined(LL_PLAT_S)
class RakNetConnector;
#endif
class TransportEndpointCache;
#if !defined(LL_PLAT_S)
namespace Bedrock::Http { class DispatcherInterface; }
#endif
namespace Bedrock::PubSub { class Subscription; }
namespace Social { struct Nonce; }
namespace brstd { template <typename T0> class copyable_function; }
#if !defined(LL_PLAT_S)
struct NetherNetConnector;
#endif
struct PingedCompatibleServer;
struct PortPair;
struct ServerSupportedAuthenticationTypes;
// clang-format on

class ServerLocatorComposite : public ::StubServerLocator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk98a3d1;
    ::ll::UntypedStorage<8, 8>  mUnk55e1db;
    ::ll::UntypedStorage<8, 8>  mUnk2808e2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ServerLocatorComposite() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~ServerLocatorComposite() /*override*/;
#endif

    virtual void startAnnouncingServer(
        ::std::string const&                 playerName,
        ::std::string const&                 worldName,
        ::GameType                           worldGameType,
        int                                  numPlayers,
        int                                  maxNumPlayers,
        bool                                 isJoinableThroughServerScreen,
        bool                                 isEditorWorld,
        bool                                 isHardcore,
        ::ServerSupportedAuthenticationTypes supportedAuth,
        ::Social::Nonce const&               nonce
    ) /*override*/;

    virtual void stopAnnouncingServer() /*override*/;

    virtual void startServerDiscovery(::PortPair ports) /*override*/;

    virtual void stopServerDiscovery() /*override*/;

    virtual void addCustomServer(::AsynchronousIPResolver const& futureIP, int port) /*override*/;

    virtual ::Bedrock::PubSub::Subscription acquireHttpProbePermission() /*override*/;

    virtual ::std::vector<::PingedCompatibleServer> getServerList() const /*override*/;

    virtual ::std::shared_ptr<::TransportEndpointCache> getTransportEndpointCache() const /*override*/;

    virtual void update() /*override*/;

    virtual ::std::chrono::milliseconds getPingTimeForGUID(::std::string const& guid) /*override*/;

    virtual void checkCanConnectToCustomServerAsync(
        ::std::string                                         hostIpAddress,
        int                                                   port,
        ::std::function<void(::ServerConnectivityTestResult)> callback
    ) /*override*/;

    virtual void _onDisable() /*override*/;

    virtual void _onEnable() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ServerLocatorComposite(
        ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner> networkSessionOwner,
        ::brstd::copyable_function<bool() const>             isNetworkAllowed
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void initializeNetherNetServerLocator(
        ::Bedrock::NotNullNonOwnerPtr<::NetherNetConnector>&&               connector,
        ::Bedrock::NonOwnerPointer<::AppPlatform> const&                    appPlatform,
        ::Bedrock::NotNullNonOwnerPtr<::Bedrock::Http::DispatcherInterface> dispatcher
    );

    MCNAPI void initializeRakNetServerLocator(
        ::RakNetConnector&                               rakNetConnector,
        ::RakPeerHelper::IPSupportInterface&             ipInterface,
        ::std::vector<::std::string>                     overrideBroadcastAddresses,
        bool                                             isServer,
        ::RakNetServerLANVisibility                      lanDiscoveryStatus,
        ::PermissionLAN                                  permissionLAN,
        ::PermissionIPv6                                 permissionIPv6,
        ::Bedrock::NonOwnerPointer<::AppPlatform> const& appPlatform
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ServerLocatorComposite(
        ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner> networkSessionOwner,
        ::brstd::copyable_function<bool() const>             isNetworkAllowed
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ServerLocatorComposite(
        ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner> networkSessionOwner,
        ::brstd::copyable_function<bool() const>             isNetworkAllowed
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerLocatorComposite& operator=(ServerLocatorComposite const&);
    ServerLocatorComposite();
    ServerLocatorComposite(ServerLocatorComposite const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner> networkSessionOwner,
        ::brstd::copyable_function<bool() const>             isNetworkAllowed
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner> networkSessionOwner,
        ::brstd::copyable_function<bool() const>             isNetworkAllowed
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $startAnnouncingServer(
        ::std::string const&                 playerName,
        ::std::string const&                 worldName,
        ::GameType                           worldGameType,
        int                                  numPlayers,
        int                                  maxNumPlayers,
        bool                                 isJoinableThroughServerScreen,
        bool                                 isEditorWorld,
        bool                                 isHardcore,
        ::ServerSupportedAuthenticationTypes supportedAuth,
        ::Social::Nonce const&               nonce
    );

    MCNAPI void $stopAnnouncingServer();

    MCNAPI void $startServerDiscovery(::PortPair ports);

    MCNAPI void $stopServerDiscovery();

    MCNAPI void $addCustomServer(::AsynchronousIPResolver const& futureIP, int port);

    MCNAPI ::Bedrock::PubSub::Subscription $acquireHttpProbePermission();

    MCNAPI ::std::vector<::PingedCompatibleServer> $getServerList() const;

    MCNAPI ::std::shared_ptr<::TransportEndpointCache> $getTransportEndpointCache() const;

    MCNAPI void $update();

    MCNAPI ::std::chrono::milliseconds $getPingTimeForGUID(::std::string const& guid);

    MCNAPI void $checkCanConnectToCustomServerAsync(
        ::std::string                                         hostIpAddress,
        int                                                   port,
        ::std::function<void(::ServerConnectivityTestResult)> callback
    );

    MCNAPI void $_onDisable();

    MCNAPI void $_onEnable();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
