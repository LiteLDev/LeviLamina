#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RtcpMuxPolicyUsage : LL_PLATVAL_CA(int, uint){
    kRtcpMuxPolicyUsageRequire   = 0,
    kRtcpMuxPolicyUsageNegotiate = 1,
    kRtcpMuxPolicyUsageMax       = 2,
};

}
