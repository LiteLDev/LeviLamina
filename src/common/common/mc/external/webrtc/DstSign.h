#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::internal {

enum class DstSign : LL_PLATVAL_CA(int, uint){
    DST_UNSIGNED = 0,
    DST_SIGNED   = 1,
};

}
