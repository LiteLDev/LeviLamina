#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/AppPlatformListener.h"
#include "mc/deps/core/http/PersistentWebSocket.h"
#include "mc/deps/core/threading/Async.h"
#include "mc/deps/core/threading/AsyncPromise.h"
#include "mc/deps/core/threading/BasicLockbox.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/deps/nether_net/ISignalingInterface.h"
#include "mc/deps/nether_net/signaling/MessageReceived.h"
#include "mc/network/services/signaling/ISignalingJsonRpcInterop.h"
#include "mc/network/services/signaling/json_rpc/IObserver.h"
#include "mc/network/services/signaling/player_messaging/NetworkID.h"
#include "mc/platform/ErrorInfo.h"
#include "mc/platform/Result.h"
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
namespace Bedrock::Http { class HeaderCollection; }
namespace Bedrock::Http { class RetryPolicy; }
namespace Bedrock::Http { struct Url; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Json { class Value; }
namespace JsonRpc { class JsonRpcError; }
namespace JsonRpc { class JsonRpcProvider; }
namespace JsonRpc { class WebRtcComponent; }
namespace NetherNet { struct ISignalingEventHandler; }
namespace NetherNet { struct NetworkID; }
namespace NetherNet { struct StunRelayServer; }
// clang-format on

class SignalingService : public ::Bedrock::EnableNonOwnerReferences,
                         public ::std::enable_shared_from_this<::SignalingService> {
public:
    // SignalingService inner types declare
    // clang-format off
    class Connection;
    class Channel;
    class ConnectionSpy;
    class JsonRpcInterop;
    class SignalingServiceSpy;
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

    class Connection : public ::Bedrock::Http::PersistentWebSocket, public ::AppPlatformListener {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::TypedStorage<
            8,
            128,
            ::Bedrock::PubSub::Publisher<
                void(::std::variant<::NetherNet::SignalingEvents::MessageReceived> const&),
                ::Bedrock::PubSub::ThreadModel::MultiThreaded,
                0>>
            onSignalingEvent;
        ::ll::TypedStorage<
            8,
            128,
            ::Bedrock::PubSub::
                Publisher<void(::SignalingService::ConnectionStatus), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>>
                                                                      onStatusChanged;
        ::ll::TypedStorage<8, 16, ::PlayerMessaging::NetworkID const> mId;
        ::ll::TypedStorage<8, 24, ::Bedrock::NotNullNonOwnerPtr<::ISignalingServiceConfigProvider>>
            mServiceConfigProvider;
        ::ll::TypedStorage<8, 16, ::gsl::not_null<::std::shared_ptr<::ISignalingServiceTelemetry>> const> mTelemetry;
        ::ll::TypedStorage<8, 16, ::gsl::not_null<::std::shared_ptr<::MessageTracker>> const>             mTracker;
        ::ll::TypedStorage<8, 8, ::gsl::not_null<::std::unique_ptr<::TaskGroup>> const>                   mTaskGroup;
        ::ll::TypedStorage<8, 8, ::std::chrono::steady_clock::time_point>                                 mPingTime;
        ::ll::TypedStorage<8, 8, ::std::chrono::seconds>                                                  mPingInterval;
        ::ll::TypedStorage<8, 8, ::std::chrono::steady_clock::time_point>      mTurnCredentialExpiration;
        ::ll::TypedStorage<8, 16, ::std::weak_ptr<::JsonRpc::JsonRpcProvider>> mJsonRpcProvider;
        ::ll::TypedStorage<8, 16, ::std::weak_ptr<::JsonRpc::WebRtcComponent>> mWebRtcComponent;
        ::ll::TypedStorage<8, 48, ::Bedrock::Threading::AsyncPromise<::std::vector<::NetherNet::StunRelayServer>>>
                                                                                          mPendingRelayConfig;
        ::ll::TypedStorage<8, 88, ::Bedrock::Threading::BasicLockbox<bool, ::std::mutex>> mSuspended;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~Connection() /*override*/ = default;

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
        MCNAPI void _sendTurnConfigTelemetry(
            ::NetherNet::ESessionError                         result,
            ::std::vector<::NetherNet::StunRelayServer> const& config
        );

        MCNAPI ::Bedrock::Threading::Async<::std::error_code> connect();

        MCNAPI void update();
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI void $onConnect();

        MCAPI void $onMessage(::std::string_view incomingMessage);

        MCNAPI bool $shouldReconnect() const;

        MCNAPI ::Bedrock::Threading::Async<::Bedrock::Http::Url> $getUrl();

        MCNAPI ::Bedrock::Threading::Async<::Bedrock::Http::HeaderCollection> $getHeaders();

        MCNAPI ::Bedrock::Http::RetryPolicy $getReconnectPolicy();

        MCNAPI void $onDisconnect(bool, uint closeStatus);

        MCAPI void $_requestTurnConfig() const;

        MCNAPI void $_sendPing() const;

        MCNAPI void $onAppSuspended();

        MCNAPI void $onAppResumed();


        // NOLINTEND
    };

    class Channel : public ::NetherNet::ISignalingInterface {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::TypedStorage<8, 16, ::std::weak_ptr<::SignalingService::Connection> const> mConnection;
        ::ll::TypedStorage<8, 16, ::std::weak_ptr<::JsonRpc::WebRtcComponent> const>     mJsonRpcWebRtcComponent;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~Channel() /*override*/ = default;

        virtual ::Bedrock::Threading::Async<::NetherNet::ESessionError>
        SendSignal(::NetherNet::NetworkID from, ::NetherNet::NetworkID to, ::std::string const& message) /*override*/;

        virtual ::Bedrock::PubSub::Subscription
        RegisterEventHandler(::NetherNet::ISignalingEventHandler* handler) /*override*/;
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCAPI ::Bedrock::Threading::Async<::NetherNet::ESessionError>
        $SendSignal(::NetherNet::NetworkID from, ::NetherNet::NetworkID to, ::std::string const& message);

        MCAPI ::Bedrock::PubSub::Subscription $RegisterEventHandler(::NetherNet::ISignalingEventHandler* handler);


        // NOLINTEND
    };

    class ConnectionSpy {};

    class JsonRpcInterop : public ::ISignalingJsonRpcInterop, public ::JsonRpc::IObserver {
    public:
        // JsonRpcInterop inner types define
        using GetConnection = ::std::function<::std::shared_ptr<::SignalingService::Connection>()>;

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::
            TypedStorage<8, 64, ::brstd::move_only_function<::std::shared_ptr<::SignalingService::Connection>() const>>
                mGetConnection;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~JsonRpcInterop() /*override*/ = default;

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
        // virtual function thunks
        // NOLINTBEGIN
        MCAPI ::std::
            pair<::Bedrock::Threading::Async<::Bedrock::Result<void>>, ::Bedrock::Threading::Async<::std::error_code>>
            $sendJsonRpcTo(
                ::PlayerMessaging::NetworkID          networkIdTo,
                ::std::optional<::std::string> const& messageId,
                ::std::string const&                  message
            ) const;

        MCAPI ::Bedrock::Threading::Async<::Bedrock::Result<void>>
        $sendJsonRpc(::std::optional<::std::string> const& messageId, ::std::string const& message) const;

        MCNAPI ::std::shared_ptr<::MessageTracker> $getMessageTracker();

        MCNAPI ::std::shared_ptr<::ISignalingServiceTelemetry const> $getTelemetry();

        MCAPI void $parseSignal(::NetherNet::NetworkID fromNetworkID, ::std::string message, ::std::string messageId);

        MCAPI void $parseTurnConfig(::Json::Value const& config);

        MCAPI void $setTurnConfig(
            ::std::vector<::NetherNet::StunRelayServer>&& config,
            ::std::chrono::steady_clock::time_point       expiration
        );

        MCNAPI void $onTurnConfigFailure(::Bedrock::ErrorInfo<::NetherNet::ESessionError> const& error);

        MCNAPI void $onJsonRpcSent(::std::string_view method, ::std::string_view messageId);

        MCNAPI void $onJsonRpcReceived(::std::string_view method, ::Json::Value const& messageId);

        MCNAPI void $onJsonRpcResultAccepted(::std::string const& messageId);

        MCNAPI void $onJsonRpcResultErrored(::std::string const& messageId, ::JsonRpc::JsonRpcError const& error);


        // NOLINTEND
    };

    class SignalingServiceSpy {};

    using Signature = void(::PlayerMessaging::NetworkID, ::SignalingService::ConnectionStatus);

public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 24, ::Bedrock::NotNullNonOwnerPtr<::IMinecraftEventing> const> mEventing;
    ::ll::TypedStorage<
        8,
        8,
        ::std::unique_ptr<::Bedrock::PubSub::Publisher<
            void(::PlayerMessaging::NetworkID, ::SignalingService::ConnectionStatus),
            ::Bedrock::PubSub::ThreadModel::MultiThreaded,
            0>> const>
                                                                                   mConnectionChanged;
    ::ll::TypedStorage<8, 8, ::std::unique_ptr<::ISignalingServiceConfigProvider>> mServiceConfigProvider;
    ::ll::TypedStorage<8, 16, ::std::shared_ptr<::SignalingService::Connection>>   mConnection;
    ::ll::TypedStorage<8, 16, ::Bedrock::PubSub::Subscription>                     mConnectionStatus;
    ::ll::TypedStorage<8, 8, ::std::chrono::seconds>                               mPingInterval;
    ::ll::TypedStorage<8, 16, ::std::shared_ptr<::JsonRpc::JsonRpcProvider>>       mJsonRpcProvider;
    ::ll::TypedStorage<8, 16, ::std::shared_ptr<::JsonRpc::WebRtcComponent>>       mWebRtcComponent;
    ::ll::TypedStorage<8, 16, ::std::weak_ptr<::SignalingConsumerRefCount>>        mSignalingConsumerRefCount;
    // NOLINTEND

public:
    // prevent constructor by default
    SignalingService();

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SignalingService() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SignalingService(
        ::Bedrock::NotNullNonOwnerPtr<::IMinecraftEventing>   eventing,
        ::std::vector<::std::shared_ptr<::IJsonRpcComponent>> additionalJsonRpcComponents
    );

    MCNAPI ::std::shared_ptr<::SignalingService::Connection> _makeConnection(::PlayerMessaging::NetworkID id);

#ifdef LL_PLAT_C
    MCAPI void addNetworkIdMapping(::NetherNet::NetworkID nethernetId, ::PlayerMessaging::NetworkID playerMessagingId);

    MCNAPI ::std::shared_ptr<::ISignalingServiceTelemetry const> getTelemetry() const;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $ctor(
        ::Bedrock::NotNullNonOwnerPtr<::IMinecraftEventing>   eventing,
        ::std::vector<::std::shared_ptr<::IJsonRpcComponent>> additionalJsonRpcComponents
    );
    // NOLINTEND
};
