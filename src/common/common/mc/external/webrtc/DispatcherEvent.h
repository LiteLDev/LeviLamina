#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class DispatcherEvent : LL_PLATVAL_CA(int, uint){
    DE_READ    = LL_PLATVAL_CA(1, 1u) << 0,
    DE_WRITE   = LL_PLATVAL_CA(1, 1u) << 1,
    DE_CONNECT = LL_PLATVAL_CA(1, 1u) << 2,
    DE_CLOSE   = LL_PLATVAL_CA(1, 1u) << 3,
    DE_ACCEPT  = LL_PLATVAL_CA(1, 1u) << 4,
};

}
