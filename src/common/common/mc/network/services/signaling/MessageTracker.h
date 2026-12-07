#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/Async.h"
#include "mc/deps/core/threading/AsyncPromise.h"
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/network/services/signaling/MessagePerformance.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
class ISignalingServiceTelemetry;
namespace JsonRpc { class JsonRpcError; }
namespace PlayerMessaging { struct NetworkID; }
namespace mce { class UUID; }
// clang-format on

class MessageTracker {
public:
    // MessageTracker inner types declare
    // clang-format off
    struct MessageStatus;
    // clang-format on

    // MessageTracker inner types define
    struct MessageStatus {
    public:
        // MessageStatus inner types define
        using time_point = ::std::chrono::steady_clock::time_point;

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::TypedStorage<8, 16, ::std::optional<::std::chrono::steady_clock::time_point>>       mSentAt;
        ::ll::TypedStorage<8, 16, ::std::optional<::std::chrono::steady_clock::time_point>>       mAcceptedAt;
        ::ll::TypedStorage<8, 16, ::std::optional<::std::chrono::steady_clock::time_point>>       mDeliveredAt;
        ::ll::TypedStorage<8, 24, ::Bedrock::Threading::AsyncPromise<::NetherNet::ESessionError>> mDeliveryPromise;
        ::ll::TypedStorage<1, 1, bool>                                                            mIsP2P;
        // NOLINTEND
    };

    using AsyncDeliveryResult = ::Bedrock::Threading::Async<::NetherNet::ESessionError>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 16, ::gsl::not_null<::std::shared_ptr<::ISignalingServiceTelemetry>> const> mTelemetry;
    ::ll::TypedStorage<8, 80, ::std::mutex> mTrackedMessageLock;
    ::ll::TypedStorage<8, 80, ::std::mutex> mIgnoredMessagesLock;
    ::ll::TypedStorage<
        8,
        48,
        ::brstd::flat_map<
            ::mce::UUID,
            ::MessageTracker::MessageStatus,
            ::std::less<::mce::UUID>,
            ::std::vector<::mce::UUID>,
            ::std::vector<::MessageTracker::MessageStatus>>>
        mTrackedMessages;
    ::ll::TypedStorage<
        8,
        48,
        ::brstd::flat_map<
            ::mce::UUID,
            ::std::chrono::steady_clock::time_point,
            ::std::less<::mce::UUID>,
            ::std::vector<::mce::UUID>,
            ::std::vector<::std::chrono::steady_clock::time_point>>>
                                                                      mIgnoredMessages;
    ::ll::TypedStorage<8, 8, ::std::chrono::nanoseconds>              mIgnoredMessageDuration;
    ::ll::TypedStorage<8, 8, ::std::chrono::steady_clock::time_point> mNextIgnoredMessageCleanupTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _complete(
        ::NetherNet::ESessionError        result,
        ::mce::UUID                       key,
        ::MessageTracker::MessageStatus&& value,
        ::MessagePerformance::Status      status
    );

    MCNAPI void _continueTracking(::mce::UUID key, ::MessageTracker::MessageStatus&& value);

    MCNAPI void _tryGetValue(
        ::std::string const&                                                    messageId,
        ::std::function<void(::mce::UUID, ::MessageTracker::MessageStatus&&)>&& fn
    );

    MCNAPI ::Bedrock::Threading::Async<::NetherNet::ESessionError> add(::std::string const& messageId, bool isP2P);

    MCNAPI void messageAccepted(::std::string const& messageId);

    MCNAPI void messageError(::std::string const& messageId, ::JsonRpc::JsonRpcError const& error);

    MCNAPI void messageSent(
        ::std::optional<::PlayerMessaging::NetworkID> to,
        ::std::string const&                          message,
        ::std::string const&                          messageId,
        ::std::error_code                             error
    );
    // NOLINTEND
};
