#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class TimeMs; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace dcsctp {

class PacketObserver {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PacketObserver() = default;

    virtual void OnSentPacket(::dcsctp::TimeMs, ::webrtc::ArrayView<uchar const>) = 0;

    virtual void OnReceivedPacket(::dcsctp::TimeMs, ::webrtc::ArrayView<uchar const>) = 0;
    // NOLINTEND
};

} // namespace dcsctp
