#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class DispatcherEvent : LL_PLATVAL_CA(int, uint){
    Read    = LL_PLATVAL_CA(1, 1u) << 0,
    Write   = LL_PLATVAL_CA(1, 1u) << 1,
    Connect = LL_PLATVAL_CA(1, 1u) << 2,
    Close   = LL_PLATVAL_CA(1, 1u) << 3,
    Accept  = LL_PLATVAL_CA(1, 1u) << 4,
};

}
