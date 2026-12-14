#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ContextArea.h"
#if defined(LL_PLAT_A)
#include "mc/deps/nether_net/ESendType.h"
#endif
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/deps/nether_net/INetherNetTransportInterfaceCallbacks.h"
#include "mc/deps/nether_net/NetworkID.h"
#include "mc/network/Connector.h"
#include "mc/network/RemoteConnector.h"
#include "mc/network/TransportLayer.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class NetherNetTransportFactory;
class NetworkIdentifier;
class PrivateKeyManager;
class WebRTCNetworkPeer;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::Threading { template <typename T0> class UniqueLock; }
namespace Json { class Value; }
namespace NetherNet { class IIdentityAssertionGenerator; }
namespace NetherNet { class INetherNetTransportInterface; }
#if defined(LL_PLAT_A)
namespace NetherNet { class ISignalingInterface; }
namespace NetherNet { struct ILanEventHandler; }
namespace NetherNet { struct SessionState; }
namespace NetherNet { struct StunRelayServer; }
#endif
namespace Social { class GameConnectionInfo; }
namespace brstd { template <typename T0> class copyable_function; }
namespace cereal { struct SchemaWriter; }
struct ConnectionDefinition;
// clang-format on

struct NetherNetConnector : public ::RemoteConnector, public ::NetherNet::INetherNetTransportInterfaceCallbacks {
public:
    // NetherNetConnector inner types declare
    // clang-format off
    struct DisconnectEvent;
    struct NewIncomingConnectionEvent;
    struct NewOutgoingConnectionEvent;
    // clang-format on

    // NetherNetConnector inner types define
    using BroadcastRequestCallback = ::brstd::move_only_function<
        ::brstd::move_only_function<bool(::cereal::SchemaWriter&, ::cereal::ContextArea)>()>;

    using BroadcastResponseCallback = ::std::function<void(::NetherNet::NetworkID const&, void const*, int)>;

#if !defined(LL_PLAT_A)
    using Event = ::std::variant<
        ::NetherNetConnector::NewIncomingConnectionEvent,
        ::NetherNetConnector::NewOutgoingConnectionEvent,
        ::NetherNetConnector::DisconnectEvent>;
#endif

    using HttpLibraryToken = ::std::shared_ptr<void>;

    using UniqueLock = ::Bedrock::Threading::UniqueLock<::std::recursive_mutex>;

    struct DisconnectEvent {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnk1db2ad;
        ::ll::UntypedStorage<8, 8>  mUnk3ff588;
        ::ll::UntypedStorage<4, 4>  mUnkb4b347;
        ::ll::UntypedStorage<8, 16> mUnkf58d1c;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        DisconnectEvent& operator=(DisconnectEvent const&);
        DisconnectEvent();
#endif
        // NOLINTEND
    };

    struct NewIncomingConnectionEvent {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16>                    mUnk4770a9;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnkcc4f4e;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~NewIncomingConnectionEvent();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        NewIncomingConnectionEvent& operator=(NewIncomingConnectionEvent const&);
        NewIncomingConnectionEvent();
#endif

#if defined(LL_PLAT_A)
        NewIncomingConnectionEvent& operator=(NewIncomingConnectionEvent const&);
        NewIncomingConnectionEvent();
        NewIncomingConnectionEvent(NewIncomingConnectionEvent const&);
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

    struct NewOutgoingConnectionEvent {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnkc38a7e;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~NewOutgoingConnectionEvent();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        NewOutgoingConnectionEvent& operator=(NewOutgoingConnectionEvent const&);
        NewOutgoingConnectionEvent();
#endif

#if defined(LL_PLAT_A)
        NewOutgoingConnectionEvent& operator=(NewOutgoingConnectionEvent const&);
        NewOutgoingConnectionEvent();
        NewOutgoingConnectionEvent(NewOutgoingConnectionEvent const&);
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
    ::std::shared_ptr<void> const mHttpLibrary;
    ::NetherNet::NetworkID const  mNetworkID;
    ::std::unique_ptr<
        ::NetherNet::INetherNetTransportInterface,
        ::std::function<void(::NetherNet::INetherNetTransportInterface*)>>
                                                                           mTransport;
    ::std::mutex                                                           mBroadcastCallbackMutex;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>                         mBroadcastRequestCallback;
    ::std::function<void(::NetherNet::NetworkID const&, void const*, int)> mBroadcastResponseCallback;
    ::std::recursive_mutex                                                 mEventsMutex;
    ::std::unique_ptr<::std::vector<::std::variant<
        ::NetherNetConnector::NewIncomingConnectionEvent,
        ::NetherNetConnector::NewOutgoingConnectionEvent,
        ::NetherNetConnector::DisconnectEvent>>>
                                                        mEvents;
    ::std::vector<::std::weak_ptr<::WebRTCNetworkPeer>> mPeers;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NetherNetConnector() /*override*/;

    virtual bool closeSessionWithUser(::NetherNet::NetworkID remoteId, uint64 sessionId);

    virtual void setDisableLanSignaling(bool disableLanSignaling) /*override*/;

    virtual bool host(::ConnectionDefinition const& definition, ::PrivateKeyManager const& keys) /*override*/;

    virtual bool connect(
        ::Social::GameConnectionInfo const&                         primaryConnection,
        ::Social::GameConnectionInfo const&                         backupConnection,
        ::std::shared_ptr<::NetherNet::IIdentityAssertionGenerator> identityGenerator
    ) /*override*/;

    virtual void tick() /*override*/;

    virtual void runEvents() /*override*/;

    virtual ::NetworkIdentifier getNetworkIdentifier() const /*override*/;

    virtual void closeNetworkConnection(::NetworkIdentifier const&) /*override*/;

    virtual bool setApplicationHandshakeCompleted(::NetworkIdentifier const&) /*override*/;

    virtual ::TransportLayer getNetworkType() const /*override*/;

    virtual void _onDisable() /*override*/;

    virtual void _onEnable() /*override*/;

    virtual void OnSpopViolation() /*override*/;

    virtual void OnSessionClose(
        ::NetherNet::NetworkID     networkID,
        uint64                     sessionId,
        ::NetherNet::ESessionError sessionError,
        ::Json::Value              summary
    ) /*override*/;

    virtual void
    OnDiscoveryResponse(::NetherNet::NetworkID networkID, void const* pApplicationData, int size) /*override*/;

    virtual ::brstd::move_only_function<bool(::cereal::SchemaWriter&, ::cereal::ContextArea)>
    OnDiscoveryRequest() /*override*/;

    virtual void OnSessionGetConnectionFlags(::NetherNet::NetworkID, uint* flags) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI NetherNetConnector(
        ::NetherNetTransportFactory const&       factory,
        ::Connector::ConnectionCallbacks&        callbacks,
        ::std::shared_ptr<void>                  httpLibrary,
        ::brstd::copyable_function<bool() const> isNetworkAllowed,
        ::std::optional<::NetherNet::NetworkID>  networkId
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _createEventQueue();

    MCNAPI ::gsl::not_null<::std::shared_ptr<::WebRTCNetworkPeer>> _getOrCreatePeer(
        ::NetherNet::NetworkID const& remoteId,
        uint64                        sessionId,
        bool                          isLan,
        ::Bedrock::Threading::UniqueLock<::std::recursive_mutex> const&
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _queueOutgoingConnectionEvent(::NetherNet::NetworkID peerId, uint64 sessionId, bool isLan);
#endif

    MCNAPI void _resetEventQueue();

#if defined(LL_PLAT_A)
    MCNAPI ::NetherNet::NetworkID const& getNetworkID() const;

    MCNAPI bool getSessionState(
        ::NetherNet::NetworkID     remoteId,
        uint64                     sessionId,
        ::NetherNet::SessionState* connectionState
    ) const;

    MCNAPI bool isPacketAvailable(::NetherNet::NetworkID remoteId, uint64 sessionId, uint* pcbMessageSize) const;

    MCNAPI bool readPacket(
        ::NetherNet::NetworkID remoteId,
        uint64                 sessionId,
        void*                  pubDest,
        uint                   cbDest,
        uint*                  pcbMessageSize
    ) const;

    MCNAPI ::Bedrock::PubSub::Subscription registerLanEventHandler(::NetherNet::ILanEventHandler* handler) const;

    MCNAPI bool sendPacket(
        ::NetherNet::NetworkID remoteId,
        uint64                 sessionId,
        ::std::string const&   data,
        ::NetherNet::ESendType eSendType
    ) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void setBroadcastResponseCallback(
        ::std::function<void(::NetherNet::NetworkID const&, void const*, int)>&& broadcastResponseCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setRelayConfig(::std::vector<::NetherNet::StunRelayServer> const& config) const;

    MCNAPI void setSignalingInterface(::std::shared_ptr<::NetherNet::ISignalingInterface>&& channel) const;

    MCNAPI NetherNetConnector(
        ::NetherNetTransportFactory const&       factory,
        ::Connector::ConnectionCallbacks&        callbacks,
        ::std::shared_ptr<void>                  httpLibrary,
        ::brstd::copyable_function<bool() const> isNetworkAllowed,
        ::std::optional<::NetherNet::NetworkID>  networkId
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetherNetConnector();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::NetherNetTransportFactory const&       factory,
        ::Connector::ConnectionCallbacks&        callbacks,
        ::std::shared_ptr<void>                  httpLibrary,
        ::brstd::copyable_function<bool() const> isNetworkAllowed,
        ::std::optional<::NetherNet::NetworkID>  networkId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::NetherNetTransportFactory const&       factory,
        ::Connector::ConnectionCallbacks&        callbacks,
        ::std::shared_ptr<void>                  httpLibrary,
        ::brstd::copyable_function<bool() const> isNetworkAllowed,
        ::std::optional<::NetherNet::NetworkID>  networkId
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $closeSessionWithUser(::NetherNet::NetworkID remoteId, uint64 sessionId);

    MCNAPI void $setDisableLanSignaling(bool disableLanSignaling);

    MCNAPI bool $host(::ConnectionDefinition const& definition, ::PrivateKeyManager const& keys);

    MCNAPI bool $connect(
        ::Social::GameConnectionInfo const&                         primaryConnection,
        ::Social::GameConnectionInfo const&                         backupConnection,
        ::std::shared_ptr<::NetherNet::IIdentityAssertionGenerator> identityGenerator
    );

    MCNAPI void $tick();

    MCNAPI void $runEvents();

    MCNAPI ::NetworkIdentifier $getNetworkIdentifier() const;

    MCNAPI void $closeNetworkConnection(::NetworkIdentifier const&);

    MCNAPI bool $setApplicationHandshakeCompleted(::NetworkIdentifier const&);

    MCNAPI ::TransportLayer $getNetworkType() const;

    MCNAPI void $_onDisable();

    MCNAPI void $_onEnable();

    MCNAPI void $OnSpopViolation();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $OnSessionClose(
        ::NetherNet::NetworkID     networkID,
        uint64                     sessionId,
        ::NetherNet::ESessionError sessionError,
        ::Json::Value              summary
    );

    MCNAPI void $OnDiscoveryResponse(::NetherNet::NetworkID networkID, void const* pApplicationData, int size);

    MCNAPI ::brstd::move_only_function<bool(::cereal::SchemaWriter&, ::cereal::ContextArea)> $OnDiscoveryRequest();

    MCNAPI void $OnSessionGetConnectionFlags(::NetherNet::NetworkID, uint* flags);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForINetherNetTransportInterfaceCallbacks();

    MCNAPI static void** $vftableForNetworkEnableDisableListener();
#endif
    // NOLINTEND
};

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::NetherNetConnector, $OnSessionClose, void(::NetherNet::NetworkID, uint64, ::NetherNet::ESessionError, ::Json::Value), ::NetherNet::INetherNetTransportInterfaceCallbacks);
#endif
// clang-format on
// NOLINTEND
