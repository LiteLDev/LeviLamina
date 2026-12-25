#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/AppPlatformListener.h"
#include "mc/deps/core/http/PersistentWebSocket.h"
#include "mc/deps/core/threading/AsyncPromise.h"
#include "mc/deps/core/threading/BasicLockbox.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/deps/nether_net/ISignalingInterface.h"
#include "mc/network/services/signaling/ISignalingJsonRpcInterop.h"
#include "mc/network/services/signaling/json_rpc/IObserver.h"
#include "mc/network/services/signaling/player_messaging/NetworkID.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class IJsonRpcComponent;
class IMinecraftEventing;
class ISignalingServiceConfigProvider;
class ISignalingServiceTelemetry;
class MessageTracker;
class SignalingConsumerRefCount;
class TaskGroup;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock { template <typename T0> struct ErrorInfo; }
namespace Bedrock::Http { class HeaderCollection; }
namespace Bedrock::Http { class RetryPolicy; }
namespace Bedrock::Http { struct Url; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Json { class Value; }
namespace JsonRpc { class JsonRpcError; }
namespace JsonRpc { class JsonRpcProvider; }
namespace JsonRpc { class WebRtcComponent; }
namespace NetherNet { struct ISignalingEventHandler; }
namespace NetherNet { struct NetworkID; }
namespace NetherNet { struct StunRelayServer; }
namespace NetherNet::SignalingEvents { struct MessageReceived; }
// clang-format on

class SignalingService : public ::Bedrock::EnableNonOwnerReferences,
                         public ::std::enable_shared_from_this<::SignalingService> {
public:
    // SignalingService inner types declare
    // clang-format off
    class Channel;
    class Connection;
#if !defined(LL_PLAT_A)
    class ConnectionSpy;
#endif
    class JsonRpcInterop;
#if !defined(LL_PLAT_A)
    class SignalingServiceSpy;
#endif
    // clang-format on

    // SignalingService inner types define
    enum class ConnectionStatus : uchar {
        Connected    = 0,
        Disconnected = 1,
    };

    enum class SignInError : int {
        Ok                       = 0,
        EmptyAuthFromDiscovery   = 100,
        EmptyUrlFromDiscovery    = 101,
        ExpiredAuthFromDiscovery = 102,
    };

#if !defined(LL_PLAT_A)
    using Signature = void(::PlayerMessaging::NetworkID, ::SignalingService::ConnectionStatus);
#endif

    class Channel : public ::NetherNet::ISignalingInterface {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::weak_ptr<::SignalingService::Connection> const mConnection;
        ::std::weak_ptr<::JsonRpc::WebRtcComponent> const     mJsonRpcWebRtcComponent;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~Channel() /*override*/;

        virtual ::Bedrock::Threading::Async<::NetherNet::ESessionError>
        SendSignal(::NetherNet::NetworkID from, ::NetherNet::NetworkID to, ::std::string const& message) /*override*/;

        virtual ::Bedrock::PubSub::Subscription
        RegisterEventHandler(::NetherNet::ISignalingEventHandler* handler) /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Channel(::std::weak_ptr<::SignalingService::Connection>&&, ::std::weak_ptr<::JsonRpc::WebRtcComponent>&&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Channel();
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
        LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Threading::Async<::NetherNet::ESessionError> $SendSignal(
            ::NetherNet::NetworkID from,
            ::NetherNet::NetworkID to,
            ::std::string const&   message
        );

        LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::PubSub::Subscription $RegisterEventHandler(
            ::NetherNet::ISignalingEventHandler* handler
        );
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    class Connection : public ::Bedrock::Http::PersistentWebSocket, public ::AppPlatformListener {
    public:
        // member variables
        // NOLINTBEGIN
        ::Bedrock::PubSub::Publisher<
            void(::std::variant<::NetherNet::SignalingEvents::MessageReceived> const&),
            ::Bedrock::PubSub::ThreadModel::MultiThreaded,
            0>
                                                                                        onSignalingEvent;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                                 onStatusChanged;
        ::PlayerMessaging::NetworkID const                                              mId;
        ::Bedrock::NotNullNonOwnerPtr<::ISignalingServiceConfigProvider>                mServiceConfigProvider;
        ::gsl::not_null<::std::shared_ptr<::ISignalingServiceTelemetry>> const          mTelemetry;
        ::gsl::not_null<::std::shared_ptr<::MessageTracker>> const                      mTracker;
        ::gsl::not_null<::std::unique_ptr<::TaskGroup>> const                           mTaskGroup;
        ::std::chrono::steady_clock::time_point                                         mPingTime;
        ::std::chrono::seconds                                                          mPingInterval;
        ::std::chrono::steady_clock::time_point                                         mTurnCredentialExpiration;
        ::std::weak_ptr<::JsonRpc::JsonRpcProvider>                                     mJsonRpcProvider;
        ::std::weak_ptr<::JsonRpc::WebRtcComponent>                                     mWebRtcComponent;
        ::Bedrock::Threading::AsyncPromise<::std::vector<::NetherNet::StunRelayServer>> mPendingRelayConfig;
        ::Bedrock::Threading::BasicLockbox<bool, ::std::mutex>                          mSuspended;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~Connection() /*override*/;

        virtual void onConnect() /*override*/;

        virtual void onMessage(::std::string_view incomingMessage) /*override*/;

        virtual bool shouldReconnect() const /*override*/;

        virtual ::Bedrock::Threading::Async<::Bedrock::Http::Url> getUrl() /*override*/;

        virtual ::Bedrock::Threading::Async<::Bedrock::Http::HeaderCollection> getHeaders() /*override*/;

        virtual ::Bedrock::Http::RetryPolicy getReconnectPolicy() /*override*/;

        virtual void onDisconnect(bool, uint closeStatus) /*override*/;

        virtual void _requestTurnConfig() const;

        virtual void _sendPing() const;

        virtual void onAppSuspended() /*override*/;

        virtual void onAppResumed() /*override*/;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI Connection(
            ::PlayerMessaging::NetworkID                                     id,
            ::Bedrock::NotNullNonOwnerPtr<::ISignalingServiceConfigProvider> serviceConfigProvider,
            ::Bedrock::NotNullNonOwnerPtr<::IMinecraftEventing>              eventing,
            ::std::weak_ptr<::JsonRpc::JsonRpcProvider>                      jsonRpcProvider,
            ::std::weak_ptr<::JsonRpc::WebRtcComponent>                      webRtcComponent,
            ::std::chrono::seconds const&                                    pingInterval
        );
#endif

        MCNAPI void _sendTurnConfigTelemetry(
            ::NetherNet::ESessionError                         result,
            ::std::vector<::NetherNet::StunRelayServer> const& config
        );

        MCNAPI ::Bedrock::Threading::Async<::std::error_code> connect();

#if defined(LL_PLAT_A)
        MCNAPI void onTurnConfigFailure(::Bedrock::ErrorInfo<::NetherNet::ESessionError> const& error);
#endif

        MCNAPI void update();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Connection(
            ::PlayerMessaging::NetworkID                                     id,
            ::Bedrock::NotNullNonOwnerPtr<::ISignalingServiceConfigProvider> serviceConfigProvider,
            ::Bedrock::NotNullNonOwnerPtr<::IMinecraftEventing>              eventing,
            ::std::weak_ptr<::JsonRpc::JsonRpcProvider>                      jsonRpcProvider,
            ::std::weak_ptr<::JsonRpc::WebRtcComponent>                      webRtcComponent,
            ::std::chrono::seconds const&                                    pingInterval
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Connection();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::PlayerMessaging::NetworkID                                     id,
            ::Bedrock::NotNullNonOwnerPtr<::ISignalingServiceConfigProvider> serviceConfigProvider,
            ::Bedrock::NotNullNonOwnerPtr<::IMinecraftEventing>              eventing,
            ::std::weak_ptr<::JsonRpc::JsonRpcProvider>                      jsonRpcProvider,
            ::std::weak_ptr<::JsonRpc::WebRtcComponent>                      webRtcComponent,
            ::std::chrono::seconds const&                                    pingInterval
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
        MCNAPI void $onConnect();

        LL_PLATVAL_CA(MCAPI, MCNAPI) void $onMessage(::std::string_view incomingMessage);

        MCNAPI bool $shouldReconnect() const;

        MCNAPI ::Bedrock::Threading::Async<::Bedrock::Http::Url> $getUrl();

        MCNAPI ::Bedrock::Threading::Async<::Bedrock::Http::HeaderCollection> $getHeaders();

        MCNAPI ::Bedrock::Http::RetryPolicy $getReconnectPolicy();

        MCNAPI void $onDisconnect(bool, uint closeStatus);

        LL_PLATVAL_CA(MCAPI, MCNAPI) void $_requestTurnConfig() const;

        MCNAPI void $_sendPing() const;

        MCNAPI void $onAppSuspended();

        MCNAPI void $onAppResumed();
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();

        MCNAPI static void** $vftableForAppPlatformListener();
#endif
        // NOLINTEND
    };

#if !defined(LL_PLAT_A)
    class ConnectionSpy {};
#endif

    class JsonRpcInterop : public ::ISignalingJsonRpcInterop, public ::JsonRpc::IObserver {
    public:
        // JsonRpcInterop inner types define
        using GetConnection = ::std::function<::std::shared_ptr<::SignalingService::Connection>()>;

    public:
        // member variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ::brstd::move_only_function<::std::shared_ptr<::SignalingService::Connection>() const> mGetConnection;
#endif
#if defined(LL_PLAT_A)
        ::brstd::move_only_function<::std::shared_ptr<::SignalingService::Connection>() const> mGetConnection;
#endif
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~JsonRpcInterop() /*override*/;

        virtual ::std::
            pair<::Bedrock::Threading::Async<::Bedrock::Result<void>>, ::Bedrock::Threading::Async<::std::error_code>>
            sendJsonRpcTo(
                ::PlayerMessaging::NetworkID          networkIdTo,
                ::std::optional<::std::string> const& messageId,
                ::std::string const&                  message
            ) const /*override*/;

        virtual ::Bedrock::Threading::Async<::Bedrock::Result<void>>
        sendJsonRpc(::std::optional<::std::string> const& messageId, ::std::string const& message) const /*override*/;

        virtual ::std::shared_ptr<::MessageTracker> getMessageTracker() /*override*/;

        virtual ::std::shared_ptr<::ISignalingServiceTelemetry const> getTelemetry() /*override*/;

        virtual void
        parseSignal(::NetherNet::NetworkID fromNetworkID, ::std::string message, ::std::string messageId) /*override*/;

        virtual void parseTurnConfig(::Json::Value const& config) /*override*/;

        virtual void setTurnConfig(
            ::std::vector<::NetherNet::StunRelayServer>&& config,
            ::std::chrono::steady_clock::time_point       expiration
        ) /*override*/;

        virtual void onTurnConfigFailure(::Bedrock::ErrorInfo<::NetherNet::ESessionError> const& error) /*override*/;

        virtual void onJsonRpcSent(::std::string_view method, ::std::string_view messageId) /*override*/;

        virtual void onJsonRpcReceived(::std::string_view method, ::Json::Value const& messageId) /*override*/;

        virtual void onJsonRpcResultAccepted(::std::string const& messageId) /*override*/;

        virtual void
        onJsonRpcResultErrored(::std::string const& messageId, ::JsonRpc::JsonRpcError const& error) /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit JsonRpcInterop(::std::function<::std::shared_ptr<::SignalingService::Connection>()>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        JsonRpcInterop();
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
        LL_PLATVAL_CA(MCAPI, MCNAPI)::std::
            pair<::Bedrock::Threading::Async<::Bedrock::Result<void>>, ::Bedrock::Threading::Async<::std::error_code>> $sendJsonRpcTo(
                ::PlayerMessaging::NetworkID          networkIdTo,
                ::std::optional<::std::string> const& messageId,
                ::std::string const&                  message
            ) const;

        LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Threading::Async<::Bedrock::Result<void>> $sendJsonRpc(
            ::std::optional<::std::string> const& messageId,
            ::std::string const&                  message
        ) const;

        MCNAPI ::std::shared_ptr<::MessageTracker> $getMessageTracker();

        MCNAPI ::std::shared_ptr<::ISignalingServiceTelemetry const> $getTelemetry();

        LL_PLATVAL_CA(MCAPI, MCNAPI)
        void $parseSignal(::NetherNet::NetworkID fromNetworkID, ::std::string message, ::std::string messageId);

        LL_PLATVAL_CA(MCAPI, MCNAPI) void $parseTurnConfig(::Json::Value const& config);

        LL_PLATVAL_CA(MCAPI, MCNAPI)
        void $setTurnConfig(
            ::std::vector<::NetherNet::StunRelayServer>&& config,
            ::std::chrono::steady_clock::time_point       expiration
        );

        MCNAPI void $onTurnConfigFailure(::Bedrock::ErrorInfo<::NetherNet::ESessionError> const& error);

        MCNAPI void $onJsonRpcSent(::std::string_view method, ::std::string_view messageId);

        MCNAPI void $onJsonRpcReceived(::std::string_view method, ::Json::Value const& messageId);

        MCNAPI void $onJsonRpcResultAccepted(::std::string const& messageId);

        MCNAPI void $onJsonRpcResultErrored(::std::string const& messageId, ::JsonRpc::JsonRpcError const& error);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();

        MCNAPI static void** $vftableForIObserver();
#endif
        // NOLINTEND
    };

#if !defined(LL_PLAT_A)
    class SignalingServiceSpy {};
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::IMinecraftEventing> const mEventing;
    ::std::unique_ptr<::Bedrock::PubSub::Publisher<
        void(::PlayerMessaging::NetworkID, ::SignalingService::ConnectionStatus),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>> const                                             mConnectionChanged;
    ::std::unique_ptr<::ISignalingServiceConfigProvider>      mServiceConfigProvider;
    ::std::shared_ptr<::SignalingService::Connection>         mConnection;
    ::Bedrock::PubSub::Subscription                           mConnectionStatus;
    ::std::chrono::seconds                                    mPingInterval;
    ::std::shared_ptr<::JsonRpc::JsonRpcProvider>             mJsonRpcProvider;
    ::std::shared_ptr<::JsonRpc::WebRtcComponent>             mWebRtcComponent;
    ::std::weak_ptr<::SignalingConsumerRefCount>              mSignalingConsumerRefCount;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SignalingService() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SignalingService(
        ::Bedrock::NotNullNonOwnerPtr<::IMinecraftEventing>   eventing,
        ::std::vector<::std::shared_ptr<::IJsonRpcComponent>> additionalJsonRpcComponents
    );

    MCNAPI ::std::shared_ptr<::SignalingService::Connection> _makeConnection(::PlayerMessaging::NetworkID id);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void addNetworkIdMapping(::NetherNet::NetworkID nethernetId, ::PlayerMessaging::NetworkID playerMessagingId);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::ISignalingServiceTelemetry const> getTelemetry() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void initialize(::std::unique_ptr<::ISignalingServiceConfigProvider> serviceConfigProvider);

    MCNAPI bool isSignedIn() const;

    MCNAPI ::Bedrock::PubSub::Subscription registerOnConnectionChanged(
        ::std::function<void(::PlayerMessaging::NetworkID, ::SignalingService::ConnectionStatus)>&& callback
    );

    MCNAPI void update();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignalingService();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IMinecraftEventing>   eventing,
        ::std::vector<::std::shared_ptr<::IJsonRpcComponent>> additionalJsonRpcComponents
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
