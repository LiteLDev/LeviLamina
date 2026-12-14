#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class StreamEvent : LL_PLATVAL_CA(int, uint){
    SE_OPEN  = LL_PLATVAL_CA(1, 1u) << 0,
    SE_READ  = LL_PLATVAL_CA(1, 1u) << 1,
    SE_WRITE = LL_PLATVAL_CA(1, 1u) << 2,
    SE_CLOSE = LL_PLATVAL_CA(1, 1u) << 3,
};

}
