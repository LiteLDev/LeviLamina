#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/Compressibility.h"
#include "mc/network/ConnectionDefinition.h"
#include "mc/network/Connector.h"
#include "mc/network/GameConnectionInfo.h"
#include "mc/network/NetworkIdentifier.h"
#include "mc/network/NetworkPeer.h"
#include "mc/network/RakPeerHelper.h"
#include "mc/network/RemoteConnector.h"
#include "mc/network/TransportLayer.h"
#include "mc/network/connection/DisconnectFailReason.h"
#if !defined(LL_PLAT_S)
#include "mc/platform/brstd/move_only_function.h"
#endif

// auto generated forward declare list
// clang-format off
class PrivateKeyManager;
namespace NetherNet { class IIdentityAssertionGenerator; }
namespace RakNet { class RakPeerInterface; }
namespace RakNet { struct RakNetStatistics; }
namespace RakNet { struct RakPeerConfiguration; }
namespace Social { struct ResolvedExperienceInfo; }
namespace brstd { template <typename T0> class copyable_function; }
template <typename T0> class MPMCQueue;
// clang-format on

class RakNetConnector : public ::RemoteConnector {
public:
    // RakNetConnector inner types declare
    // clang-format off
    struct ConnectionCallbacks;
    struct PingCallbackData;
    class RakNetNetworkPeer;
    // clang-format on

    // RakNetConnector inner types define
    struct ConnectionCallbacks : public ::Connector::ConnectionCallbacks {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~ConnectionCallbacks() /*override*/;

        virtual void
        onAllConnectionsClosed(::Connection::DisconnectFailReason discoReason, bool skipDisconnectMessage) = 0;

        virtual void
        onAllRemoteConnectionsClosed(::Connection::DisconnectFailReason discoReason, bool skipDisconnectMessage) = 0;

        virtual void onOutgoingConnectionFailed(::Connection::DisconnectFailReason discoReason) = 0;

        virtual void onWebsocketRequest(
            ::std::string const&    serverAddress,
            ::std::string const&    payload,
            ::std::function<void()> errorCallback
        ) = 0;
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    struct PingCallbackData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                  mAddress;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mAction;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ~PingCallbackData();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    class RakNetNetworkPeer : public ::NetworkPeer {
    public:
        // RakNetNetworkPeer inner types declare
        // clang-format off
        struct ReadBufferData;
        // clang-format on

        // RakNetNetworkPeer inner types define
        struct ReadBufferData {
        public:
            // member variables
            // NOLINTBEGIN
            ::std::chrono::steady_clock::time_point mTimepoint;
            ::std::string                           mReadBuffer;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            MCNAPI ~ReadBufferData();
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
        ::RakNet::RakPeerInterface&                                         mRakPeer;
        ::NetworkIdentifier                                                 mId;
        ::std::string                                                       mSendBuffer;
        ::std::vector<::RakNetConnector::RakNetNetworkPeer::ReadBufferData> mReadBufferDatas;
        int                                                                 mApproximateMaxBps;
        int                                                                 mLastPing;
        int                                                                 mAveragePing;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void
        sendPacket(::std::string const& data, ::NetworkPeer::Reliability reliability, ::Compressibility) /*override*/;

        virtual ::NetworkPeer::DataStatus _receivePacket(
            ::std::string&                                                    outData,
            ::std::shared_ptr<::std::chrono::steady_clock::time_point> const& timepointPtr
        ) /*override*/;

        virtual ::NetworkPeer::NetworkStatus getNetworkStatus() const /*override*/;

        virtual void update() /*override*/;

        virtual bool isLocal() const /*override*/;

        virtual bool isEncrypted() const /*override*/;

        virtual ~RakNetNetworkPeer() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RakNetNetworkPeer(::RakNet::RakPeerInterface&, ::NetworkIdentifier const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RakNetNetworkPeer& operator=(RakNetNetworkPeer const&);
        RakNetNetworkPeer();
        RakNetNetworkPeer(RakNetNetworkPeer const&);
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
        MCNAPI void $sendPacket(::std::string const& data, ::NetworkPeer::Reliability reliability, ::Compressibility);

        MCNAPI ::NetworkPeer::DataStatus $_receivePacket(
            ::std::string&                                                    outData,
            ::std::shared_ptr<::std::chrono::steady_clock::time_point> const& timepointPtr
        );

        MCNAPI ::NetworkPeer::NetworkStatus $getNetworkStatus() const;

        MCNAPI void $update();

        MCNAPI bool $isLocal() const;

        MCNAPI bool $isEncrypted() const;
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::NetworkIdentifier                                                                  mNATPunchServerId;
    ::Social::GameConnectionInfo                                                         mBackupGameConnection;
    bool                                                                                 mTryBackupConnection;
    ::std::unique_ptr<::RakNet::RakPeerInterface, void (*)(::RakNet::RakPeerInterface*)> mRakPeer;
    ::NetworkIdentifier                                                                  mServerId;
    ::RakPeerHelper                                                                      mPeerHelper;
    ::RakPeerHelper::IPSupportInterface&                                                 mIPSupportInterface;
    bool                                                                                 mIsAwaitingNatClient;
    bool                                                                                 mIsServer;
    bool                                                                                 mIsDisconnecting;
    bool                                                                                 mConnectingToClient;
    ::Social::GameConnectionInfo                                                         mConnectedGameInfo;
    ::std::unordered_map<::NetworkIdentifier, ::std::weak_ptr<::RakNetConnector::RakNetNetworkPeer>> mPeers;
    bool                                                    mWasHostWhenSuspended;
    ::ConnectionDefinition                                  mPreviousConnectionDefinition;
    ::std::string                                           mResolvedIP;
    ::std::vector<::RakNetConnector::PingCallbackData>      mPingTimeCallbacks;
    ::std::unique_ptr<::MPMCQueue<::std::function<void()>>> mOwnedThreadWork;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RakNetConnector() /*override*/;

    virtual bool host(::ConnectionDefinition const& definition, ::PrivateKeyManager const&) /*override*/;

    virtual bool connect(
        ::Social::GameConnectionInfo const& primaryConnection,
        ::Social::GameConnectionInfo const& backupConnection,
        ::std::shared_ptr<::NetherNet::IIdentityAssertionGenerator>
    ) /*override*/;

    virtual void disconnect() /*override*/;

    virtual void tick() /*override*/;

    virtual void runEvents() /*override*/;

    virtual void closeNetworkConnection(::NetworkIdentifier const& id) /*override*/;

    virtual bool setApplicationHandshakeCompleted(::NetworkIdentifier const& id) /*override*/;

    virtual bool isServer() const /*override*/;

    virtual ::std::string getLocalIp() /*override*/;

    virtual ushort getPort() const /*override*/;

    virtual ::Social::GameConnectionInfo const& getConnectedGameInfo() const /*override*/;

    virtual void setConnectedResolvedExperienceInfo(
        ::std::optional<::Social::ResolvedExperienceInfo> const& resolvedExperienceInfo
    ) /*override*/;

    virtual bool isIPv4Supported() const /*override*/;

    virtual bool isIPv6Supported() const /*override*/;

    virtual ushort getIPv4Port() const /*override*/;

    virtual ushort getIPv6Port() const /*override*/;

    virtual ::NetworkIdentifier getNetworkIdentifier() const /*override*/;

    virtual ::RakNet::RakPeerInterface* getPeer();

    virtual ::RakNet::RakPeerInterface const* getPeer() const;

    virtual ::TransportLayer getNetworkType() const /*override*/;

    virtual void setDisableLanSignaling(bool) /*override*/;

    virtual void _onDisable() /*override*/;

    virtual void _onEnable() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI RakNetConnector(
        ::RakNetConnector::ConnectionCallbacks&  callbacks,
        ::RakPeerHelper::IPSupportInterface&     ipInterface,
        ::brstd::copyable_function<bool() const> isNetworkAllowed,
        ::RakNet::RakPeerConfiguration const&    rakPeerConfig
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void getPingTimeForConnection(
        ::std::string const&                                           address,
        int                                                            port,
        ::brstd::move_only_function<void(::std::chrono::milliseconds)> pingTimeCallback
    );
#endif

    MCNAPI bool getStatistics(::RakNet::RakNetStatistics& rns);

#if defined(LL_PLAT_A)
    MCNAPI RakNetConnector(
        ::RakNetConnector::ConnectionCallbacks&  callbacks,
        ::RakPeerHelper::IPSupportInterface&     ipInterface,
        ::brstd::copyable_function<bool() const> isNetworkAllowed,
        ::RakNet::RakPeerConfiguration const&    rakPeerConfig
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    RakNetConnector(
        ::RakNetConnector::ConnectionCallbacks&  callbacks,
        ::RakPeerHelper::IPSupportInterface&     ipInterface,
        ::brstd::copyable_function<bool() const> isNetworkAllowed,
        ::RakNet::RakPeerConfiguration const&    rakPeerConfig
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RakNetConnector& operator=(RakNetConnector const&);
    RakNetConnector();
    RakNetConnector(RakNetConnector const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::RakNetConnector::ConnectionCallbacks&  callbacks,
        ::RakPeerHelper::IPSupportInterface&     ipInterface,
        ::brstd::copyable_function<bool() const> isNetworkAllowed,
        ::RakNet::RakPeerConfiguration const&    rakPeerConfig
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::RakNetConnector::ConnectionCallbacks&  callbacks,
        ::RakPeerHelper::IPSupportInterface&     ipInterface,
        ::brstd::copyable_function<bool() const> isNetworkAllowed,
        ::RakNet::RakPeerConfiguration const&    rakPeerConfig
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
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $host(::ConnectionDefinition const& definition, ::PrivateKeyManager const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $connect(
        ::Social::GameConnectionInfo const& primaryConnection,
        ::Social::GameConnectionInfo const& backupConnection,
        ::std::shared_ptr<::NetherNet::IIdentityAssertionGenerator>
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $disconnect();

    MCNAPI void $tick();

    MCNAPI void $runEvents();

    MCNAPI void $closeNetworkConnection(::NetworkIdentifier const& id);

    MCNAPI bool $setApplicationHandshakeCompleted(::NetworkIdentifier const& id);

    MCNAPI bool $isServer() const;

    MCNAPI ::std::string $getLocalIp();

    LL_PLATVAL_CA(MCAPI, MCNAPI) ushort $getPort() const;

    MCNAPI ::Social::GameConnectionInfo const& $getConnectedGameInfo() const;

    MCNAPI void $setConnectedResolvedExperienceInfo(
        ::std::optional<::Social::ResolvedExperienceInfo> const& resolvedExperienceInfo
    );

    MCNAPI bool $isIPv4Supported() const;

    MCNAPI bool $isIPv6Supported() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) ushort $getIPv4Port() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) ushort $getIPv6Port() const;

    MCNAPI ::NetworkIdentifier $getNetworkIdentifier() const;

    MCNAPI ::RakNet::RakPeerInterface* $getPeer();

    MCNAPI ::RakNet::RakPeerInterface const* $getPeer() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::TransportLayer $getNetworkType() const;

    MCNAPI void $setDisableLanSignaling(bool);

    MCNAPI void $_onDisable();

    MCNAPI void $_onEnable();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForNetworkEnableDisableListener();
#endif
    // NOLINTEND
};
