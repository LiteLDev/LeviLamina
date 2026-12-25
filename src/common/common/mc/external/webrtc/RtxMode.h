#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RtxMode : LL_PLATVAL_CA(int, uint){
    kRtxOff               = 0,
    kRtxRetransmitted     = 1,
    kRtxRedundantPayloads = 2,
};

}
