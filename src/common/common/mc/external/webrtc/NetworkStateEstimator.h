#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { struct NetworkRouteChange; }
namespace webrtc { struct NetworkStateEstimate; }
namespace webrtc { struct PacketResult; }
namespace webrtc { struct TransportPacketsFeedback; }
#endif
// clang-format on

namespace webrtc {

class NetworkStateEstimator {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::optional<::webrtc::NetworkStateEstimate> GetCurrentEstimate() = 0;

    virtual void OnTransportPacketsFeedback(::webrtc::TransportPacketsFeedback const&) = 0;

    virtual void OnReceivedPacket(::webrtc::PacketResult const&);

    virtual void OnRouteChange(::webrtc::NetworkRouteChange const&) = 0;

    virtual ~NetworkStateEstimator() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
