#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RtxMode : LL_PLATVAL_CA(int, uint){
    KRtxOff               = 0,
    KRtxRetransmitted     = 1,
    KRtxRedundantPayloads = 2,
};

}
