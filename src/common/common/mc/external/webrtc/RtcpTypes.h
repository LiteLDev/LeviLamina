#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RtcpTypes : LL_PLATVAL_CA(int, uint){
    KRtcpTypeSR    = 200,
    KRtcpTypeRR    = 201,
    KRtcpTypeSDES  = 202,
    KRtcpTypeBye   = 203,
    KRtcpTypeApp   = 204,
    KRtcpTypeRTPFB = 205,
    KRtcpTypePSFB  = 206,
};

}
