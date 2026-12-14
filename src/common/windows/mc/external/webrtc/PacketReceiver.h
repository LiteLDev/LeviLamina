#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaType.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class CopyOnWriteBuffer; }
namespace webrtc { class RtpPacketReceived; }
// clang-format on

namespace webrtc {

class PacketReceiver {
public:
    // PacketReceiver inner types define
    using OnUndemuxablePacketHandler = ::absl::AnyInvocable<bool(::webrtc::RtpPacketReceived const&)>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void DeliverRtcpPacket(::webrtc::CopyOnWriteBuffer) = 0;

    virtual void DeliverRtpPacket(
        ::webrtc::MediaType,
        ::webrtc::RtpPacketReceived,
        ::absl::AnyInvocable<bool(::webrtc::RtpPacketReceived const&)>
    ) = 0;

    virtual ~PacketReceiver() = default;
    // NOLINTEND
};

} // namespace webrtc
