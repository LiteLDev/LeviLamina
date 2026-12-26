#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::internal {

enum class DstSign : LL_PLATVAL_CA(int, uint){
    Unsigned = 0,
    Signed   = 1,
};

}
