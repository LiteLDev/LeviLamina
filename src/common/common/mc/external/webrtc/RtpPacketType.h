#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RtpPacketType : int {
    kRtp     = 0,
    kRtcp    = 1,
    kUnknown = 2,
};

}
