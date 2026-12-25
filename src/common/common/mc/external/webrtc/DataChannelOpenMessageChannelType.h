#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class DataChannelOpenMessageChannelType : LL_PLATVAL_CA(int, uint){
    DCOMCT_ORDERED_RELIABLE       = 0,
    DCOMCT_ORDERED_PARTIAL_RTXS   = 1,
    DCOMCT_ORDERED_PARTIAL_TIME   = 2,
    DCOMCT_UNORDERED_RELIABLE     = 128,
    DCOMCT_UNORDERED_PARTIAL_RTXS = 129,
    DCOMCT_UNORDERED_PARTIAL_TIME = 130,
};

}
