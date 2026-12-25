#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class PacketInfoProtocolType : int {
    kUnknown = 0,
    kUdp     = 1,
    kTcp     = 2,
    kSsltcp  = 3,
    kTls     = 4,
};

}
