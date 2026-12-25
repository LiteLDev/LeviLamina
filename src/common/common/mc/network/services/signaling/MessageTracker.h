#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/AsyncPromise.h"
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/network/services/signaling/MessagePerformance.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
class ISignalingServiceTelemetry;
namespace Bedrock::Threading { template <typename T0> class Async; }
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
    using AsyncDeliveryResult = ::Bedrock::Threading::Async<::NetherNet::ESessionError>;

    struct MessageStatus {
    public:
        // MessageStatus inner types define
#if !defined(LL_PLAT_A)
        using time_point = ::std::chrono::steady_clock::time_point;
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::std::optional<::std::chrono::steady_clock::time_point>       mSentAt;
        ::std::optional<::std::chrono::steady_clock::time_point>       mAcceptedAt;
        ::std::optional<::std::chrono::steady_clock::time_point>       mDeliveredAt;
        ::Bedrock::Threading::AsyncPromise<::NetherNet::ESessionError> mDeliveryPromise;
        bool                                                           mIsP2P;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::shared_ptr<::ISignalingServiceTelemetry>> const mTelemetry;
    ::std::mutex                                                           mTrackedMessageLock;
    ::std::mutex                                                           mIgnoredMessagesLock;
    ::brstd::flat_map<
        ::mce::UUID,
        ::MessageTracker::MessageStatus,
        ::std::less<::mce::UUID>,
        ::std::vector<::mce::UUID>,
        ::std::vector<::MessageTracker::MessageStatus>>
        mTrackedMessages;
    ::brstd::flat_map<
        ::mce::UUID,
        ::std::chrono::steady_clock::time_point,
        ::std::less<::mce::UUID>,
        ::std::vector<::mce::UUID>,
        ::std::vector<::std::chrono::steady_clock::time_point>>
                                            mIgnoredMessages;
    ::std::chrono::nanoseconds              mIgnoredMessageDuration;
    ::std::chrono::steady_clock::time_point mNextIgnoredMessageCleanupTime;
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

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MessageTracker(::gsl::not_null<::std::shared_ptr<::ISignalingServiceTelemetry>>);

    ~MessageTracker() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MessageTracker();
    // NOLINTEND
};
