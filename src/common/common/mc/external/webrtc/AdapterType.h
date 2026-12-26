#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class AdapterType : LL_PLATVAL_CA(int, uint){
    Unknown    = 0,
    Ethernet   = LL_PLATVAL_CA(1, 1u) << 0,
    Wifi       = LL_PLATVAL_CA(1, 1u) << 1,
    Cellular   = LL_PLATVAL_CA(1, 1u) << 2,
    Vpn        = LL_PLATVAL_CA(1, 1u) << 3,
    Loopback   = LL_PLATVAL_CA(1, 1u) << 4,
    Any        = LL_PLATVAL_CA(1, 1u) << 5,
    Cellular2g = LL_PLATVAL_CA(1, 1u) << 6,
    Cellular3g = LL_PLATVAL_CA(1, 1u) << 7,
    Cellular4g = LL_PLATVAL_CA(1, 1u) << 8,
    Cellular5g = LL_PLATVAL_CA(1, 1u) << 9,
};

}
