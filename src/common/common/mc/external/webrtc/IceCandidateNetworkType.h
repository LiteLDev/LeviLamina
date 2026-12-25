#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceCandidateNetworkType : int {
    kUnknown   = 0,
    kEthernet  = 1,
    kLoopback  = 2,
    kWifi      = 3,
    kVpn       = 4,
    kCellular  = 5,
    kNumValues = 6,
};

}
