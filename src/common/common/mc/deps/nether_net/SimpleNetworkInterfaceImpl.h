#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/ContextProxy.h"
#include "mc/deps/nether_net/ESendType.h"
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/deps/nether_net/ILanEventHandler.h"
#include "mc/deps/nether_net/INetherNetTransportInterface.h"
#include "mc/deps/nether_net/ISignalingEventHandler.h"
#include "mc/deps/nether_net/SignalingChannelId.h"
#include "mc/external/webrtc/PeerConnectionInterface.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace NetherNet { class CandidateAdd; }
namespace NetherNet { class ConnectError; }
namespace NetherNet { class ConnectRequest; }
namespace NetherNet { class ConnectResponse; }
namespace NetherNet { class IIdentityAssertionGenerator; }
namespace NetherNet { class INetherNetTransportInterfaceCallbacks; }
namespace NetherNet { class ISignalingInterface; }
namespace NetherNet { struct NetworkID; }
namespace NetherNet { struct SessionState; }
namespace NetherNet { struct StunRelayServer; }
namespace NetherNet { struct TransportConfiguration; }
namespace NetherNet { template <typename T0, typename T1> struct ErrorOr; }
namespace NetherNet::LanEvents { struct DiscoveryRequest; }
namespace NetherNet::LanEvents { struct DiscoveryResponse; }
namespace NetherNet::LanEvents { struct MessageReceived; }
namespace NetherNet::SignalingEvents { struct MessageReceived; }
// clang-format on

namespace NetherNet {

class SimpleNetworkInterfaceImpl : public ::NetherNet::ContextProxy,
                                   public ::NetherNet::INetherNetTransportInterface,
                                   public ::NetherNet::ISignalingEventHandler,
                                   public ::NetherNet::ILanEventHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                                       mUnk64c7e0;
    ::ll::UntypedStorage<8, 8>                                       mUnk64b1a4;
    ::ll::UntypedStorage<8, 24>                                      mUnk48229e;
    ::ll::UntypedStorage<8, 8>                                       mUnk7d411a;
    ::ll::UntypedStorage<8, 8>                                       mUnkb052f0;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk1425ec;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk5a178f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(416, 408)>                 mUnk5fa2a7;
    ::ll::UntypedStorage<1, 1>                                       mUnkfba5d2;
    ::ll::UntypedStorage<1, 1>                                       mUnk379cb9;
    ::ll::UntypedStorage<8, 16>                                      mUnka65f01;
    ::ll::UntypedStorage<8, 16>                                      mUnkc8df77;
    ::ll::UntypedStorage<8, 16>                                      mUnk7f0a44;
    ::ll::UntypedStorage<8, 8>                                       mUnk79fd91;
    ::ll::UntypedStorage<8, 8>                                       mUnkd1d7f2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SimpleNetworkInterfaceImpl() /*override*/;

    virtual bool SendPacket(
        ::NetherNet::NetworkID remoteId,
        uint64                 connectionId,
        ::std::string const&   data,
        ::NetherNet::ESendType eSendType
    ) /*override*/;

    virtual bool
    IsPacketAvailable(::NetherNet::NetworkID remoteId, uint64 connectionId, uint* pcbMessageSize) /*override*/;

    virtual bool ReadPacket(
        ::NetherNet::NetworkID remoteId,
        uint64                 connectionId,
        void*                  pubDest,
        uint                   cbDest,
        uint*                  pcbMessageSize
    ) /*override*/;

    virtual bool OpenSessionWithUser(
        ::NetherNet::NetworkID                                      networkIDRemote,
        ::std::shared_ptr<::NetherNet::IIdentityAssertionGenerator> identityGenerator
    ) /*override*/;

    virtual void
    SetIdentityGenerator(::std::shared_ptr<::NetherNet::IIdentityAssertionGenerator> identityGenerator) /*override*/;

    virtual bool CloseSessionWithUser(::NetherNet::NetworkID networkIDRemote, uint64 connectionId) /*override*/;

    virtual bool GetSessionState(
        ::NetherNet::NetworkID     networkIDRemote,
        uint64                     connectionId,
        ::NetherNet::SessionState* pConnectionState
    ) /*override*/;

    virtual void SetSignalingInterface(
        ::std::shared_ptr<::NetherNet::ISignalingInterface> const& pWebRTCSignalingInterface
    ) /*override*/;

    virtual void SetRelayConfig(::std::vector<::NetherNet::StunRelayServer> const& config) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    RegisterEventHandler(::NetherNet::ISignalingEventHandler* handler) /*override*/;

    virtual ::Bedrock::PubSub::Subscription RegisterEventHandler(::NetherNet::ILanEventHandler* handler) /*override*/;

    virtual bool IsBroadcastDiscoveryEnabled() /*override*/;

    virtual void EnableBroadcastDiscovery() /*override*/;

    virtual void DisableBroadcastDiscovery() /*override*/;

    virtual void AddLanHost(::NetherNet::NetworkID remote, ::std::string const& ip, int port) /*override*/;

    virtual void RemoveLanHost(::NetherNet::NetworkID remote) /*override*/;

    virtual void EnableLANSignaling() /*override*/;

    virtual void DisableLANSignaling() /*override*/;

    virtual void EnableTrickleIce() /*override*/;

    virtual void DisableTrickleIce() /*override*/;

    virtual void OnSignalingEvent(::NetherNet::SignalingEvents::MessageReceived const& event) /*override*/;

    virtual void OnLanEvent(::NetherNet::LanEvents::MessageReceived const& event) /*override*/;

    virtual void OnLanEvent(::NetherNet::LanEvents::DiscoveryRequest const& event) /*override*/;

    virtual void OnLanEvent(::NetherNet::LanEvents::DiscoveryResponse const& event) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) SimpleNetworkInterfaceImpl(::NetherNet::ContextProxy const& ctx, ::NetherNet::NetworkID const& networkID, ::NetherNet::TransportConfiguration const& configuration);

#if defined(LL_PLAT_A)
    MCNAPI void Finalize();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::webrtc::PeerConnectionInterface::RTCConfiguration GetRTCConfig(
        ::NetherNet::NetworkID peerId
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void Initialize(::NetherNet::INetherNetTransportInterfaceCallbacks* pCallbacks);

#if defined(LL_PLAT_A)
    MCNAPI void PeriodicUpdateOnSignalThread();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void ReceiveFromSignalingChannel(
        ::NetherNet::NetworkID          from,
        ::std::string_view              message,
        ::NetherNet::SignalingChannelId sourceChannel
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::NetherNet::ErrorOr<void, ::NetherNet::ESessionError> SendToSignalingChannel(
        ::NetherNet::NetworkID networkIDTo,
        ::std::variant<
            ::NetherNet::ConnectRequest,
            ::NetherNet::ConnectResponse,
            ::NetherNet::ConnectError,
            ::NetherNet::CandidateAdd> const&            signal,
        ::std::optional<::NetherNet::SignalingChannelId> preference
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SimpleNetworkInterfaceImpl& operator=(SimpleNetworkInterfaceImpl const&);
    SimpleNetworkInterfaceImpl();
    SimpleNetworkInterfaceImpl(SimpleNetworkInterfaceImpl const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::NetherNet::ContextProxy const&           ctx,
        ::NetherNet::NetworkID const&              networkID,
        ::NetherNet::TransportConfiguration const& configuration
    );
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
    MCNAPI bool $SendPacket(
        ::NetherNet::NetworkID remoteId,
        uint64                 connectionId,
        ::std::string const&   data,
        ::NetherNet::ESendType eSendType
    );

    MCNAPI bool $IsPacketAvailable(::NetherNet::NetworkID remoteId, uint64 connectionId, uint* pcbMessageSize);

    MCNAPI bool
    $ReadPacket(::NetherNet::NetworkID remoteId, uint64 connectionId, void* pubDest, uint cbDest, uint* pcbMessageSize);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $OpenSessionWithUser(
        ::NetherNet::NetworkID                                      networkIDRemote,
        ::std::shared_ptr<::NetherNet::IIdentityAssertionGenerator> identityGenerator
    );

    MCNAPI void $SetIdentityGenerator(::std::shared_ptr<::NetherNet::IIdentityAssertionGenerator> identityGenerator);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $CloseSessionWithUser(::NetherNet::NetworkID networkIDRemote, uint64 connectionId);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $GetSessionState(
        ::NetherNet::NetworkID     networkIDRemote,
        uint64                     connectionId,
        ::NetherNet::SessionState* pConnectionState
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $SetSignalingInterface(::std::shared_ptr<::NetherNet::ISignalingInterface> const& pWebRTCSignalingInterface);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $SetRelayConfig(::std::vector<::NetherNet::StunRelayServer> const& config);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::PubSub::Subscription $RegisterEventHandler(
        ::NetherNet::ISignalingEventHandler* handler
    );

    MCNAPI ::Bedrock::PubSub::Subscription $RegisterEventHandler(::NetherNet::ILanEventHandler* handler);

    MCNAPI bool $IsBroadcastDiscoveryEnabled();

    MCNAPI void $EnableBroadcastDiscovery();

    MCNAPI void $DisableBroadcastDiscovery();

    MCNAPI void $AddLanHost(::NetherNet::NetworkID remote, ::std::string const& ip, int port);

    MCNAPI void $RemoveLanHost(::NetherNet::NetworkID remote);

    MCNAPI void $EnableLANSignaling();

    MCNAPI void $DisableLANSignaling();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $EnableTrickleIce();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $DisableTrickleIce();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $OnSignalingEvent(::NetherNet::SignalingEvents::MessageReceived const& event);

    MCNAPI void $OnLanEvent(::NetherNet::LanEvents::MessageReceived const& event);

    MCNAPI void $OnLanEvent(::NetherNet::LanEvents::DiscoveryRequest const& event);

    MCNAPI void $OnLanEvent(::NetherNet::LanEvents::DiscoveryResponse const& event);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForINetherNetTransportInterface();

    MCNAPI static void** $vftableForILanEventHandler();

    MCNAPI static void** $vftableForISignalingEventHandler();
#endif
    // NOLINTEND
};

} // namespace NetherNet

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::NetherNet::SimpleNetworkInterfaceImpl, $OpenSessionWithUser, bool(::NetherNet::NetworkID, ::std::shared_ptr<::NetherNet::IIdentityAssertionGenerator>), ::NetherNet::INetherNetTransportInterface);
LL_VIRTUAL_THIS_BASE(::NetherNet::SimpleNetworkInterfaceImpl, $CloseSessionWithUser, bool(::NetherNet::NetworkID, uint64), ::NetherNet::INetherNetTransportInterface);
LL_VIRTUAL_THIS_BASE(::NetherNet::SimpleNetworkInterfaceImpl, $GetSessionState, bool(::NetherNet::NetworkID, uint64, ::NetherNet::SessionState*), ::NetherNet::INetherNetTransportInterface);
LL_VIRTUAL_THIS_BASE(::NetherNet::SimpleNetworkInterfaceImpl, $SetSignalingInterface, void(::std::shared_ptr<::NetherNet::ISignalingInterface> const&), ::NetherNet::INetherNetTransportInterface);
LL_VIRTUAL_THIS_BASE(::NetherNet::SimpleNetworkInterfaceImpl, $SetRelayConfig, void(::std::vector<::NetherNet::StunRelayServer> const&), ::NetherNet::INetherNetTransportInterface);
LL_VIRTUAL_THIS_BASE(::NetherNet::SimpleNetworkInterfaceImpl, $RegisterEventHandler, ::Bedrock::PubSub::Subscription(::NetherNet::ISignalingEventHandler*), ::NetherNet::INetherNetTransportInterface);
LL_VIRTUAL_THIS_BASE(::NetherNet::SimpleNetworkInterfaceImpl, $EnableTrickleIce, void(), ::NetherNet::INetherNetTransportInterface);
LL_VIRTUAL_THIS_BASE(::NetherNet::SimpleNetworkInterfaceImpl, $DisableTrickleIce, void(), ::NetherNet::INetherNetTransportInterface);
LL_VIRTUAL_THIS_BASE(::NetherNet::SimpleNetworkInterfaceImpl, $OnSignalingEvent, void(::NetherNet::SignalingEvents::MessageReceived const&), ::NetherNet::ISignalingEventHandler);
#endif
// clang-format on
// NOLINTEND
