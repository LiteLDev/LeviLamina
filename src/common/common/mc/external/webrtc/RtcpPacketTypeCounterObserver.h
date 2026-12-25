#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { struct RtcpPacketTypeCounter; }
#endif
// clang-format on

namespace webrtc {

class RtcpPacketTypeCounterObserver {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~RtcpPacketTypeCounterObserver() = default;

    virtual void RtcpPacketTypesCounterUpdated(uint, ::webrtc::RtcpPacketTypeCounter const&) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
