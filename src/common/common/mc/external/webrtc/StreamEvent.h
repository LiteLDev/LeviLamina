#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class StreamEvent : LL_PLATVAL_CA(int, uint){
    Open  = LL_PLATVAL_CA(1, 1u) << 0,
    Read  = LL_PLATVAL_CA(1, 1u) << 1,
    Write = LL_PLATVAL_CA(1, 1u) << 2,
    Close = LL_PLATVAL_CA(1, 1u) << 3,
};

}
