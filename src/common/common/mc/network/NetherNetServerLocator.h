#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/ServerSupportedAuthenticationTypes.h"
#include "mc/deps/cereal/ContextArea.h"
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/core/threading/AsyncPromise.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/network/ConnectionType.h"
#include "mc/network/Nonce.h"
#include "mc/network/StubServerLocator.h"
#include "mc/platform/brstd/flat_map.h"
#include "mc/server/AsynchronousIPResolver.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class SignalingService;
class TransportEndpointCache;
namespace Bedrock::Http { class DispatcherInterface; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Bedrock::Threading { template <typename T0> class UniqueLock; }
namespace NetherNet { struct NetworkID; }
namespace cereal { struct ReflectionCtx; }
namespace cereal { struct SchemaWriter; }
struct NetherNetConnector;
struct PingedCompatibleServer;
struct PortPair;
// clang-format on

class NetherNetServerLocator : public ::StubServerLocator {
public:
    // NetherNetServerLocator inner types declare
    // clang-format off
    struct ExternalServerPing;
    struct HttpProbeImpl;
    struct ServerData;
    // clang-format on

    // NetherNetServerLocator inner types define
    using Mutex = ::std::mutex;

    using UniqueLock = ::Bedrock::Threading::UniqueLock<::std::mutex>;

    struct ExternalServerPing {
    public:
        // member variables
        // NOLINTBEGIN
        ::AsynchronousIPResolver                                     mFutureIP;
        ushort                                                       mPort;
        ::std::deque<::std::string>                                  mUrls;
        ::std::deque<::std::string>                                  mFallbackUrls;
        ::Bedrock::Threading::AsyncPromise<::PingedCompatibleServer> mPromise;
        uint64                                                       mInFlightRequests;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ExternalServerPing(::AsynchronousIPResolver const&, ushort);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ExternalServerPing();
        // NOLINTEND
    };

    struct HttpProbeImpl {
    public:
        // member variables
        // NOLINTBEGIN
        ::brstd::flat_map<
            ::std::string,
            ::std::shared_ptr<::NetherNetServerLocator::ExternalServerPing>,
            ::std::less<::std::string>,
            ::std::vector<::std::string>,
            ::std::vector<::std::shared_ptr<::NetherNetServerLocator::ExternalServerPing>>>
                                                                                               mExternalServers;
        ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0> mHttpProbePermissions;
        ::std::deque<::std::shared_ptr<::NetherNetServerLocator::ExternalServerPing>> mPendingExternalServerPings;
        uint64                                                                        mInFlightExternalServerRequests;
        // NOLINTEND
    };

    struct ServerData {
    public:
        // member variables
        // NOLINTBEGIN
        uchar                                mVersion;
        ::std::string                        mServerName;
        int                                  mProtocolVersion;
        ::SemVersion                         mAppVersion;
        ::std::string                        mLevelName;
        ::GameType                           mGameType;
        int                                  mNumPlayers;
        int                                  mMaxNumPlayers;
        bool                                 mIsEditorWorld;
        bool                                 mIsHardcore;
        ::ServerSupportedAuthenticationTypes mSupportedAuth;
        ::Social::Nonce                      mNonce;
        ::Social::ConnectionType             mConnectionType;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ServerData(::NetherNetServerLocator::ServerData const&);

        MCNAPI ~ServerData();

#if defined(LL_PLAT_A)
        MCNAPI bool getAcceptsOnlineAuth() const;

        MCNAPI bool getAcceptsSelfSignedAuth() const;

        MCNAPI int getConnectionTypeValue() const;

        MCNAPI int getGameTypeValue() const;
#endif

#if !defined(LL_PLAT_A)
        MCNAPI ::NetherNetServerLocator::ServerData& operator=(::NetherNetServerLocator::ServerData const&);

        MCNAPI ::NetherNetServerLocator::ServerData& operator=(::NetherNetServerLocator::ServerData&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        ServerData& operator=(ServerData const&);
#endif
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::NetherNetServerLocator::ServerData const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::PingedCompatibleServer>                          mLanServerList;
    ::std::unique_ptr<::NetherNetServerLocator::HttpProbeImpl>       mHttpProbeImpl;
    ::Bedrock::NotNullNonOwnerPtr<::NetherNetConnector>              mNetherNetConnector;
    ::Bedrock::NonOwnerPointer<::Bedrock::Http::DispatcherInterface> mHttpDispatcher;
    ::std::shared_ptr<::TransportEndpointCache>                      mTransportEndpointCache;
    ::std::unique_ptr<::cereal::ReflectionCtx>                       mReflectionCtx;
    ::std::optional<::NetherNetServerLocator::ServerData>            mCachedBroadcastDiscoveryResponse;
    ::Bedrock::PubSub::Subscription                                  mSignalingStatus;
    ::Bedrock::NonOwnerPointer<::AppPlatform>                        mAppPlatform;
    bool                                                             mAnnouncing;
    bool                                                             mDiscovering;
    ::NetherNetServerLocator::ServerData                             mServerToAnnounce;
    ::std::mutex                                                     mLocatorLock;
    ::TaskGroup                                                      mCustomServerTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NetherNetServerLocator() /*override*/;

    virtual ::std::shared_ptr<::TransportEndpointCache> getTransportEndpointCache() const /*override*/;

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
        ::Social::Nonce const&               nonce
    ) /*override*/;

    virtual void stopAnnouncingServer() /*override*/;

    virtual void startServerDiscovery(::PortPair ports) /*override*/;

    virtual void stopServerDiscovery() /*override*/;

    virtual void addCustomServer(::AsynchronousIPResolver const& futureIP, int port) /*override*/;

    virtual ::Bedrock::PubSub::Subscription acquireHttpProbePermission() /*override*/;

    virtual ::std::vector<::PingedCompatibleServer> getServerList() const /*override*/;

    virtual void update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NetherNetServerLocator(
        ::Bedrock::NotNullNonOwnerPtr<::NetherNetConnector>&&            connector,
        ::Bedrock::NonOwnerPointer<::AppPlatform> const&                 appPlatform,
        ::Bedrock::NonOwnerPointer<::Bedrock::Http::DispatcherInterface> dispatcher,
        ::Bedrock::NonOwnerPointer<::SignalingService>                   signalingService
    );

#if !defined(LL_PLAT_A)
    MCNAPI void _cacheDiscoveryResponseData();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool _onDiscoveryRequest(::cereal::SchemaWriter& writer, ::cereal::ContextArea area);

#if !defined(LL_PLAT_A)
    MCNAPI void _setDiscoveryRequestCallback(bool enable);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _setDiscoveryResponseCallback(bool enable);
#endif

    MCNAPI void _setIsDiscovering(bool isDiscovering);

    MCNAPI void _startPendingExternalServerRequests();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetherNetServerLocator();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::PingedCompatibleServer
    _transformFrom(::NetherNet::NetworkID const& networkID, ::NetherNetServerLocator::ServerData&& serverData);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::NetherNetConnector>&&            connector,
        ::Bedrock::NonOwnerPointer<::AppPlatform> const&                 appPlatform,
        ::Bedrock::NonOwnerPointer<::Bedrock::Http::DispatcherInterface> dispatcher,
        ::Bedrock::NonOwnerPointer<::SignalingService>                   signalingService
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
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::TransportEndpointCache> $getTransportEndpointCache() const;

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
        ::Social::Nonce const&               nonce
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $stopAnnouncingServer();

    MCNAPI void $startServerDiscovery(::PortPair ports);

    MCNAPI void $stopServerDiscovery();

    MCNAPI void $addCustomServer(::AsynchronousIPResolver const& futureIP, int port);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::PubSub::Subscription $acquireHttpProbePermission();

    MCNAPI ::std::vector<::PingedCompatibleServer> $getServerList() const;

    MCNAPI void $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
