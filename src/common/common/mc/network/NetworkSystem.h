#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/threading/Async.h"
#include "mc/deps/core/utility/BinaryStream.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_A)
#include "mc/network/DevConnectionQuality.h"
#endif
#include "mc/network/NetworkEnableDisableListener.h"
#include "mc/network/NetworkSettingOptions.h"
#include "mc/network/PacketGroupDefinition.h"
#include "mc/network/RakNetConnector.h"
#include "mc/network/RakPeerHelper.h"
#if defined(LL_PLAT_A)
#include "mc/network/TransportLayer.h"
#endif
#include "mc/network/connection/DisconnectFailReason.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
#if defined(LL_PLAT_A)
class CompressedNetworkPeer;
class EncryptedNetworkPeer;
#endif
class IPacketObserver;
#if !defined(LL_PLAT_A)
class IPacketSecurityController;
#endif
class IPacketSerializationController;
class LocalConnector;
class NetEventCallback;
class NetworkConnection;
class NetworkIdentifier;
class NetworkPeer;
class NetworkSessionOwner;
class NetworkStatistics;
class Packet;
class RemoteConnector;
class Scheduler;
class ServerLocator;
class TaskGroup;
class WeakEntityRef;
class WebKey;
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { template <typename T0> class Connector; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Json { class Value; }
namespace cereal { struct ReflectionCtx; }
#if defined(LL_PLAT_A)
struct NetworkIdentifierWithSubId;
#endif
// clang-format on

class NetworkSystem : public ::RakNetConnector::ConnectionCallbacks,
                      public ::RakPeerHelper::IPSupportInterface,
                      public ::NetworkEnableDisableListener {
public:
    // NetworkSystem inner types declare
    // clang-format off
    struct Dependencies;
    struct IncomingPacketQueue;
    // clang-format on

    // NetworkSystem inner types define
    using IncomingPacketQueueArray = ::std::unique_ptr<::NetworkSystem::IncomingPacketQueue>[4];

    struct Dependencies {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::reference_wrapper<::Scheduler>                receiveThread;
        ::std::unique_ptr<::RemoteConnector>                 remoteConnector;
        ::std::unique_ptr<::ServerLocator>                   serverLocator;
        ::Bedrock::NonOwnerPointer<::AppPlatform>            appPlatform;
        ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner> networkSessionOwner;
        ::NetworkSettingOptions                              networkSettingOptions;
        ::std::unique_ptr<::IPacketSerializationController>  serializationController;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Dependencies();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct IncomingPacketQueue {
    public:
        // member variables
        // NOLINTBEGIN
        ::NetEventCallback& mCallbacksObj;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit IncomingPacketQueue(::NetEventCallback&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        IncomingPacketQueue& operator=(IncomingPacketQueue const&);
        IncomingPacketQueue();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner>                 mNetworkSessionOwner;
    ::std::recursive_mutex                                               mConnectionsMutex;
    ::std::vector<::std::unique_ptr<::NetworkConnection>>                mConnections;
    ::std::shared_ptr<::LocalConnector>                                  mLocalConnector;
    ::std::shared_ptr<::PacketGroupDefinition::PacketGroupBuilder>       mPacketGroupBuilder;
    ::std::unique_ptr<::RemoteConnector>                                 mRemoteConnector;
    ::std::unique_ptr<::ServerLocator>                                   mServerLocator;
    uint64                                                               mCurrentConnection;
    ::Bedrock::Threading::Async<void>                                    mReceiveTask;
    ::std::unique_ptr<::TaskGroup>                                       mReceiveTaskGroup;
    ::Bedrock::NonOwnerPointer<::IPacketObserver>                        mPacketObserver;
    ::Scheduler&                                                         mMainThread;
    ::std::string                                                        mReceiveBuffer;
    ::std::string                                                        mSendBuffer;
    ::BinaryStream                                                       mSendStream;
    ::std::unique_ptr<::NetworkSystem::IncomingPacketQueue>              mIncomingPackets[4];
    bool                                                                 mUseIPv6Only;
    ushort                                                               mDefaultGamePort;
    ushort                                                               mDefaultGamePortv6;
    bool                                                                 mIsLanDiscoveryEnabled;
    ::std::unique_ptr<::NetworkStatistics>                               mNetworkStatistics;
    bool                                                                 mWebsocketsEnabled;
    ::NetworkSettingOptions                                              mNetworkSettingOptions;
    bool                                                                 mRawRecordingEnabled;
    ::gsl::not_null<::std::unique_ptr<::cereal::ReflectionCtx>>          mReflectionCtx;
    ::gsl::not_null<::std::unique_ptr<::IPacketSerializationController>> mPacketOverrides;
    ::gsl::not_null<::std::unique_ptr<
        ::Bedrock::PubSub::Publisher<void(::Json::Value const&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>>>
        mSessionSummaryPublisher;
    // NOLINTEND

public:
    LLNDAPI NetworkConnection* getConnectionFromId(NetworkIdentifier const& id);

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool useIPv4Only() const /*override*/;

    virtual bool useIPv6Only() const /*override*/;

    virtual ushort getDefaultGamePort() const /*override*/;

    virtual ushort getDefaultGamePortv6() const /*override*/;

    virtual ~NetworkSystem() /*override*/;

    virtual void _onDisable() /*override*/;

    virtual void _onEnable() /*override*/;

    virtual bool onNewIncomingConnection(
        ::NetworkIdentifier const&         id,
        ::std::shared_ptr<::NetworkPeer>&& peer,
        ::std::optional<::WebKey>          identityPublicKey
    ) /*override*/;

    virtual bool
    onNewOutgoingConnection(::NetworkIdentifier const& id, ::std::shared_ptr<::NetworkPeer>&& peer) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void onConnectionClosed(
        ::NetworkIdentifier const&         id,
        ::Connection::DisconnectFailReason discoReason,
        ::std::string const&               messageFromServer,
        ::std::string const&               messageBodyOverride,
        bool                               skipDisconnectMessage,
        ::Json::Value const&               sessionSummary
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void onConnectionClosed(
        ::NetworkIdentifier const&               id,
        ::Connection::DisconnectFailReason const discoReason,
        ::std::string const&                     messageFromServer,
        ::std::string const&                     messageBodyOverride,
        bool                                     skipDisconnectMessage,
        ::Json::Value const&                     sessionSummary
    ) /*override*/;
#endif

    virtual void
    onAllConnectionsClosed(::Connection::DisconnectFailReason discoReason, bool skipDisconnectMessage) /*override*/;

    virtual void onAllRemoteConnectionsClosed(
        ::Connection::DisconnectFailReason discoReason,
        bool                               skipDisconnectMessage
    ) /*override*/;

    virtual void onOutgoingConnectionFailed(::Connection::DisconnectFailReason discoReason) /*override*/;

    virtual void onWebsocketRequest(
        ::std::string const&    serverAddress,
        ::std::string const&    payload,
        ::std::function<void()> errorCallback
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit NetworkSystem(::NetworkSystem::Dependencies&& deps);

#if !defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::IPacketSecurityController>
    _createPacketSecurityController(::NetworkIdentifier const& id);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::TransportLayer _getTransportLayer() const;

    MCNAPI void _initNetworkStatistics(::std::unique_ptr<::NetworkStatistics>&& stats);

    MCNAPI bool _isUsingNetherNetTransportLayer() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _sendInternal(::NetworkIdentifier const& id, ::Packet const& packet, ::std::string const& data);

#if defined(LL_PLAT_A)
    MCNAPI void _setDisableLanSignaling(bool disableLanSignaling);
#endif

#if defined(LL_PLAT_C)
    MCAPI void closeConnection(
        ::NetworkIdentifier const&         id,
        ::Connection::DisconnectFailReason discoReason,
        ::std::string const&               messageFromServer
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void closeConnection(
        ::NetworkIdentifier const&               id,
        ::Connection::DisconnectFailReason const discoReason,
        ::std::string const&                     messageFromServer
    );
#endif

    MCNAPI void disconnect();

    MCNAPI void enableAsyncFlush(::NetworkIdentifier const& id);

#if defined(LL_PLAT_A)
    MCNAPI void flush(::NetworkIdentifier const& id, ::std::function<void()>&& callback);

    MCNAPI ::std::weak_ptr<::CompressedNetworkPeer> getCompressedPeerForUser(::NetworkIdentifier const& id);

    MCNAPI ::std::vector<::std::unique_ptr<::NetworkConnection>> const& getConnections() const;

    MCNAPI ::std::weak_ptr<::EncryptedNetworkPeer> getEncryptedPeerForUser(::NetworkIdentifier const& id);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::NetworkPeer* getPeerForUser(::NetworkIdentifier const& id);

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::WebKey> getPeerPublicKey(::NetworkIdentifier const& id) const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::RemoteConnector> getRemoteConnector();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::RemoteConnector const> getRemoteConnector() const;

    MCNAPI ::ServerLocator& getServerLocator();

    MCNAPI ::ServerLocator const& getServerLocator() const;

    MCNAPI ::Bedrock::PubSub::Connector<void(::Json::Value const&)>& getSessionSummaryCallback();

    MCNAPI bool hasNetworkSession() const;
#endif

    MCNAPI bool isServer() const;

#if defined(LL_PLAT_A)
    MCNAPI void registerClientInstance(::NetEventCallback& callback, ::SubClientId subID);

    MCNAPI void registerServerInstance(::NetEventCallback& callback);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void runEvents(bool networkIsCritical);

#if !defined(LL_PLAT_A)
    MCAPI void send(::NetworkIdentifier const& id, ::Packet const& packet, ::SubClientId recipientSubId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void send(::NetworkIdentifier const& id, ::Packet const& packet, ::SubClientId const recipientSubId);

    MCNAPI void sendToMultiple(::std::vector<::NetworkIdentifierWithSubId> const& ids, ::Packet const& packet);
#endif

    MCNAPI void
    setCloseConnection(::NetworkIdentifier const& id, ::Connection::DisconnectFailReason closeConnectionReason);

#if defined(LL_PLAT_A)
    MCNAPI void setConnectionChannelPaused(::NetworkIdentifier const& id, uint channel, bool paused);

    MCNAPI void setDefaultGamePort(ushort defaultPort);

    MCNAPI void setDefaultGamePortv6(ushort defaultPortv6);

    MCNAPI void setDevConnectionQuality(::DevConnectionQuality quality);

    MCNAPI void setUseIPv6Only(bool useIPv6Only);

    MCNAPI void unregisterClientOrServerInstance(::SubClientId const& subID);
#endif

    MCNAPI void update(::std::vector<::WeakEntityRef> const* userList);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkSystem& operator=(NetworkSystem const&);
    NetworkSystem();
    NetworkSystem(NetworkSystem const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::NetworkSystem::Dependencies&& deps);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $useIPv4Only() const;

    MCNAPI bool $useIPv6Only() const;

    MCNAPI ushort $getDefaultGamePort() const;

    MCNAPI ushort $getDefaultGamePortv6() const;

    MCNAPI void $_onDisable();

    MCNAPI void $_onEnable();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $onNewIncomingConnection(
        ::NetworkIdentifier const&         id,
        ::std::shared_ptr<::NetworkPeer>&& peer,
        ::std::optional<::WebKey>          identityPublicKey
    );

    MCNAPI bool $onNewOutgoingConnection(::NetworkIdentifier const& id, ::std::shared_ptr<::NetworkPeer>&& peer);

#if !defined(LL_PLAT_A)
    MCAPI void $onConnectionClosed(
        ::NetworkIdentifier const&         id,
        ::Connection::DisconnectFailReason discoReason,
        ::std::string const&               messageFromServer,
        ::std::string const&               messageBodyOverride,
        bool                               skipDisconnectMessage,
        ::Json::Value const&               sessionSummary
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onConnectionClosed(
        ::NetworkIdentifier const&               id,
        ::Connection::DisconnectFailReason const discoReason,
        ::std::string const&                     messageFromServer,
        ::std::string const&                     messageBodyOverride,
        bool                                     skipDisconnectMessage,
        ::Json::Value const&                     sessionSummary
    );
#endif

    MCNAPI void $onAllConnectionsClosed(::Connection::DisconnectFailReason discoReason, bool skipDisconnectMessage);

    MCNAPI void
    $onAllRemoteConnectionsClosed(::Connection::DisconnectFailReason discoReason, bool skipDisconnectMessage);

    MCNAPI void $onOutgoingConnectionFailed(::Connection::DisconnectFailReason discoReason);

    MCNAPI void $onWebsocketRequest(
        ::std::string const&    serverAddress,
        ::std::string const&    payload,
        ::std::function<void()> errorCallback
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForNetworkEnableDisableListener();

    MCNAPI static void** $vftableForIPSupportInterface();
#endif
    // NOLINTEND
};
