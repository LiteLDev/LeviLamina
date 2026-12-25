#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RtcpTypes : LL_PLATVAL_CA(int, uint){
    kRtcpTypeSR    = 200,
    kRtcpTypeRR    = 201,
    kRtcpTypeSDES  = 202,
    kRtcpTypeBye   = 203,
    kRtcpTypeApp   = 204,
    kRtcpTypeRTPFB = 205,
    kRtcpTypePSFB  = 206,
};

}
