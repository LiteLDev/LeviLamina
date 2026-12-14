#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/network/services/signaling/json_rpc/ITransport.h"

// auto generated forward declare list
// clang-format off
class ISignalingServiceTelemetry;
class MessageTracker;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock { template <typename T0> struct ErrorInfo; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Json { class Value; }
namespace NetherNet { struct NetworkID; }
namespace NetherNet { struct StunRelayServer; }
namespace PlayerMessaging { struct NetworkID; }
// clang-format on

class ISignalingJsonRpcInterop : public ::JsonRpc::ITransport {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ISignalingJsonRpcInterop() /*override*/ = default;

    virtual ::std::
        pair<::Bedrock::Threading::Async<::Bedrock::Result<void>>, ::Bedrock::Threading::Async<::std::error_code>>
        sendJsonRpcTo(
            ::PlayerMessaging::NetworkID          networkIdTo,
            ::std::optional<::std::string> const& messageId,
            ::std::string const&                  message
        ) const = 0;

    virtual ::std::shared_ptr<::MessageTracker> getMessageTracker() = 0;

    virtual void parseSignal(::NetherNet::NetworkID fromNetworkID, ::std::string message, ::std::string messageId) = 0;

    virtual void parseTurnConfig(::Json::Value const& config) = 0;

    virtual void setTurnConfig(
        ::std::vector<::NetherNet::StunRelayServer>&& config,
        ::std::chrono::steady_clock::time_point       expiration
    ) = 0;

    virtual void onTurnConfigFailure(::Bedrock::ErrorInfo<::NetherNet::ESessionError> const& error) = 0;

    virtual ::std::shared_ptr<::ISignalingServiceTelemetry const> getTelemetry() = 0;
    // NOLINTEND
};
