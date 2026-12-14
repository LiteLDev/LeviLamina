#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::internal {

enum class SrcSign : LL_PLATVAL_CA(int, uint){
    SRC_UNSIGNED = 0,
    SRC_SIGNED   = 1,
};

}
