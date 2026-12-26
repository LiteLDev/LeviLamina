#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/network/LocatorStateChangeRequest.h"
#include "mc/network/PermissionIPv6.h"
#include "mc/network/PermissionLAN.h"
#include "mc/network/RakNetServerLANVisibility.h"
#include "mc/network/RakPeerHelper.h"
#include "mc/network/ServerConnectivityTestResult.h"
#include "mc/network/ServerLocator.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class AsynchronousIPResolver;
class RakNetConnector;
namespace Bedrock::Threading { template <typename T0> class LockGuard; }
namespace RakNet { class RakPeerInterface; }
namespace RakNet { struct RakNetGUID; }
namespace Social { struct Nonce; }
struct PingedCompatibleServer;
struct PortPair;
struct ServerSupportedAuthenticationTypes;
// clang-format on

class RakNetServerLocator : public ::ServerLocator {
public:
    // RakNetServerLocator inner types declare
    // clang-format off
    struct AnnounceServerData;
    class NatHolePuncherFunctor;
    class PingRateRecorder;
    struct StateChangeRequestData;
    struct SuspendStateData;
    // clang-format on

    // RakNetServerLocator inner types define
    enum class protocolVersion : int {
        Ipv4 = 4,
        Ipv6 = 6,
    };

    using ScopeLock = ::Bedrock::Threading::LockGuard<::std::recursive_mutex>;

    struct AnnounceServerData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk66c15b;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk24fe02;
        ::ll::UntypedStorage<4, 4>                     mUnk908004;
        ::ll::UntypedStorage<4, 4>                     mUnk51eef8;
        ::ll::UntypedStorage<4, 4>                     mUnk299b9e;
        ::ll::UntypedStorage<1, 1>                     mUnk8d0484;
        ::ll::UntypedStorage<1, 1>                     mUnk43329d;
        ::ll::UntypedStorage<1, 1>                     mUnka62802;
        ::ll::UntypedStorage<1, 2>                     mUnk5458ce;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI AnnounceServerData(::RakNetServerLocator::AnnounceServerData const& announceData);

        MCNAPI ~AnnounceServerData();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        AnnounceServerData() = default;

        AnnounceServerData(
            ::std::string const&,
            ::std::string const&,
            ::GameType,
            int,
            int,
            bool,
            bool,
            bool,
            ::ServerSupportedAuthenticationTypes
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        AnnounceServerData& operator=(AnnounceServerData const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::RakNetServerLocator::AnnounceServerData const& announceData);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    class NatHolePuncherFunctor : public ::ll::IndirectReturn<NatHolePuncherFunctor> {
    public:
        // NatHolePuncherFunctor inner types define
        using WorkFunction = ::std::function<bool()>;

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk4e485b;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        NatHolePuncherFunctor() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        NatHolePuncherFunctor& operator=(NatHolePuncherFunctor const&);
#endif
        // NOLINTEND
    };

    class PingRateRecorder {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnk5c162a;
        ::ll::UntypedStorage<4, 4>  mUnk1cd97d;
        ::ll::UntypedStorage<8, 8>  mUnka11258;
        ::ll::UntypedStorage<8, 8>  mUnkc0bad3;
        ::ll::UntypedStorage<8, 8>  mUnkf9dec4;
        ::ll::UntypedStorage<4, 4>  mUnkdae432;
        ::ll::UntypedStorage<4, 4>  mUnk94045f;
        ::ll::UntypedStorage<1, 1>  mUnk762855;
        ::ll::UntypedStorage<1, 1>  mUnkca8a9c;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PingRateRecorder(uint, bool);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PingRateRecorder& operator=(PingRateRecorder const&);
        PingRateRecorder();
        // NOLINTEND
    };

    struct StateChangeRequestData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>                     mUnk8bc710;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 72)> mUnk2bfc85;
        ::ll::UntypedStorage<4, 8>                     mUnk302348;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~StateChangeRequestData();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        StateChangeRequestData& operator=(StateChangeRequestData const&);
        StateChangeRequestData();
        StateChangeRequestData(StateChangeRequestData const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct SuspendStateData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 72)> mUnk341c21;
        ::ll::UntypedStorage<4, 4>                     mUnkde3ddb;
        ::ll::UntypedStorage<4, 8>                     mUnkfcb6e9;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~SuspendStateData();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        SuspendStateData& operator=(SuspendStateData const&);
        SuspendStateData();
        SuspendStateData(SuspendStateData const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnka083a3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnk3f303e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnk1b671c;
    ::ll::UntypedStorage<8, 8>                                        mUnk534ce1;
    ::ll::UntypedStorage<8, 16>                                       mUnkc8f647;
    ::ll::UntypedStorage<8, 24>                                       mUnk9417dc;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkfc370b;
    ::ll::UntypedStorage<8, 24>                                       mUnkaf1547;
    ::ll::UntypedStorage<1, 1>                                        mUnkfa3d98;
    ::ll::UntypedStorage<4, 4>                                        mUnkf09a62;
    ::ll::UntypedStorage<4, 8>                                        mUnka6e7b4;
    ::ll::UntypedStorage<8, 8>                                        mUnkaef73c;
    ::ll::UntypedStorage<8, 8>                                        mUnk4e9970;
    ::ll::UntypedStorage<8, 24>                                       mUnkc3ec91;
    ::ll::UntypedStorage<8, 24>                                       mUnk5fd2b4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)>                    mUnk85ea04;
    ::ll::UntypedStorage<1, 1>                                        mUnkfd89f6;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkc1bad1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnke63a5b;
    ::ll::UntypedStorage<8, 8>                                        mUnk211f62;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)>  mUnk6cbc3d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)>  mUnkc71eb4;
    ::ll::UntypedStorage<4, 4>                                        mUnkfba6e3;
    ::ll::UntypedStorage<4, 4>                                        mUnk1a2809;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 88)>                   mUnk551da4;
    ::ll::UntypedStorage<4, 4>                                        mUnk711ea4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)>                    mUnkf467e6;
    ::ll::UntypedStorage<8, 24>                                       mUnk1a176d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RakNetServerLocator() /*override*/;

    virtual void startAnnouncingServer(
        ::std::string const&                 playerName,
        ::std::string const&                 worldName,
        ::GameType                           gameType,
        int                                  numPlayers,
        int                                  maxNumPlayers,
        bool                                 isJoinableThroughServerScreen,
        bool                                 isEditorWorld,
        bool                                 isHardcore,
        ::ServerSupportedAuthenticationTypes supportedAuth,
        ::Social::Nonce const&
    ) /*override*/;

    virtual void stopAnnouncingServer() /*override*/;

    virtual void startServerDiscovery(::PortPair ports) /*override*/;

    virtual void stopServerDiscovery() /*override*/;

    virtual void addCustomServer(::AsynchronousIPResolver const& futureIP, int port) /*override*/;

    virtual ::std::vector<::PingedCompatibleServer> getServerList() const /*override*/;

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
#if !defined(LL_PLAT_S)
    MCNAPI RakNetServerLocator(
        ::RakNetConnector&                               rakNetConnector,
        ::RakPeerHelper::IPSupportInterface&             ipInterface,
        ::std::vector<::std::string>                     overrideBroadcastAddresses,
        bool                                             isServer,
        ::RakNetServerLANVisibility                      serverLanVisibility,
        ::PermissionLAN                                  permissionLAN,
        ::PermissionIPv6                                 permissionIPv6,
        ::Bedrock::NonOwnerPointer<::AppPlatform> const& appPlatform,
        ::std::function<::std::unique_ptr<::RakNet::RakPeerInterface, void (*)(::RakNet::RakPeerInterface*)>()>
            createUniqueRakPeerFunc
    );
#endif

    MCNAPI void _activate();

    MCNAPI void _addCustomServerFromIpResolver(::AsynchronousIPResolver const& futureIP, int port);

#if !defined(LL_PLAT_A)
    MCNAPI void _announceServer(::RakNetServerLocator::AnnounceServerData const& serverData);
#endif

    MCNAPI void _enqueueStateChangeRequest(
        ::LocatorStateChangeRequest               newState,
        ::RakNetServerLocator::AnnounceServerData newAnnounceData,
        ::PortPair                                newPorts
    );

#if !defined(LL_PLAT_A)
    MCNAPI ::std::string _getHostGuid(::std::string const& address, int port);

    MCNAPI void _getServerOriginalAddress(::std::string& originalAddressToSet, ::std::string const& ip);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _initializeBroadcastAddresses();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void _onPingSend(::std::string const& guid, int ipVersion);
#endif

    MCNAPI bool _onPongReceive(
        ::std::chrono::milliseconds&                   latencyToSet,
        ::RakNet::RakNetGUID const&                    guid,
        ::std::chrono::steady_clock::time_point const& receivedTime,
        int                                            ipVersion
    );

#if !defined(LL_PLAT_A)
    MCNAPI bool _pingServerV4(::std::string const& address, int port);

    MCNAPI bool _pingServerV6(::std::string const& address, int port);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _punchHoles();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _setPingResponder(::RakNetServerLocator::AnnounceServerData const& serverData);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void _startAnnouncingServer(::RakNetServerLocator::AnnounceServerData const& announceData);

    MCNAPI void _startServerDiscovery(::PortPair const& ports);

    MCNAPI void _stopAnnouncingServer();

    MCNAPI void _stopServerDiscovery();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _onPingSend(::std::string const& guid, ::std::string const& addr, int ipVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    RakNetServerLocator(
        ::RakNetConnector&                               rakNetConnector,
        ::RakPeerHelper::IPSupportInterface&             ipInterface,
        ::std::vector<::std::string>                     overrideBroadcastAddresses,
        bool                                             isServer,
        ::RakNetServerLANVisibility                      serverLanVisibility,
        ::PermissionLAN                                  permissionLAN,
        ::PermissionIPv6                                 permissionIPv6,
        ::Bedrock::NonOwnerPointer<::AppPlatform> const& appPlatform,
        ::std::function<::std::unique_ptr<::RakNet::RakPeerInterface, void (*)(::RakNet::RakPeerInterface*)>()>
            createUniqueRakPeerFunc
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RakNetServerLocator& operator=(RakNetServerLocator const&);
    RakNetServerLocator();
    RakNetServerLocator(RakNetServerLocator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::RakNetConnector&                               rakNetConnector,
        ::RakPeerHelper::IPSupportInterface&             ipInterface,
        ::std::vector<::std::string>                     overrideBroadcastAddresses,
        bool                                             isServer,
        ::RakNetServerLANVisibility                      serverLanVisibility,
        ::PermissionLAN                                  permissionLAN,
        ::PermissionIPv6                                 permissionIPv6,
        ::Bedrock::NonOwnerPointer<::AppPlatform> const& appPlatform,
        ::std::function<::std::unique_ptr<::RakNet::RakPeerInterface, void (*)(::RakNet::RakPeerInterface*)>()>
            createUniqueRakPeerFunc
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $startAnnouncingServer(
        ::std::string const&                 playerName,
        ::std::string const&                 worldName,
        ::GameType                           gameType,
        int                                  numPlayers,
        int                                  maxNumPlayers,
        bool                                 isJoinableThroughServerScreen,
        bool                                 isEditorWorld,
        bool                                 isHardcore,
        ::ServerSupportedAuthenticationTypes supportedAuth,
        ::Social::Nonce const&
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $stopAnnouncingServer();

    MCNAPI void $startServerDiscovery(::PortPair ports);

    MCNAPI void $stopServerDiscovery();

    MCNAPI void $addCustomServer(::AsynchronousIPResolver const& futureIP, int port);

    MCNAPI ::std::vector<::PingedCompatibleServer> $getServerList() const;

    MCNAPI void $update();

    MCNAPI ::std::chrono::milliseconds $getPingTimeForGUID(::std::string const& guid);

    MCNAPI void $checkCanConnectToCustomServerAsync(
        ::std::string                                         hostIpAddress,
        int                                                   port,
        ::std::function<void(::ServerConnectivityTestResult)> callback
    );

    MCNAPI void $_onDisable();

    MCNAPI void $_onEnable();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
