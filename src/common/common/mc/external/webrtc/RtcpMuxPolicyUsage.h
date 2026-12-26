#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RtcpMuxPolicyUsage : LL_PLATVAL_CA(int, uint){
    KRtcpMuxPolicyUsageRequire   = 0,
    KRtcpMuxPolicyUsageNegotiate = 1,
    KRtcpMuxPolicyUsageMax       = 2,
};

}
