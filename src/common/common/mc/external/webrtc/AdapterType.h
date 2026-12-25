#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class AdapterType : LL_PLATVAL_CA(int, uint){
    ADAPTER_TYPE_UNKNOWN     = 0,
    ADAPTER_TYPE_ETHERNET    = LL_PLATVAL_CA(1, 1u) << 0,
    ADAPTER_TYPE_WIFI        = LL_PLATVAL_CA(1, 1u) << 1,
    ADAPTER_TYPE_CELLULAR    = LL_PLATVAL_CA(1, 1u) << 2,
    ADAPTER_TYPE_VPN         = LL_PLATVAL_CA(1, 1u) << 3,
    ADAPTER_TYPE_LOOPBACK    = LL_PLATVAL_CA(1, 1u) << 4,
    ADAPTER_TYPE_ANY         = LL_PLATVAL_CA(1, 1u) << 5,
    ADAPTER_TYPE_CELLULAR_2G = LL_PLATVAL_CA(1, 1u) << 6,
    ADAPTER_TYPE_CELLULAR_3G = LL_PLATVAL_CA(1, 1u) << 7,
    ADAPTER_TYPE_CELLULAR_4G = LL_PLATVAL_CA(1, 1u) << 8,
    ADAPTER_TYPE_CELLULAR_5G = LL_PLATVAL_CA(1, 1u) << 9,
};

}
