#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class H264PacketizationTypes : LL_PLATVAL_CA(int, uint){
    kH264SingleNalu = 0,
    kH264StapA      = 1,
    kH264FuA        = 2,
};

}
