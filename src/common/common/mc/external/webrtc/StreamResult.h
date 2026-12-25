#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class StreamResult : LL_PLATVAL_CA(int, uint){
    SR_ERROR   = 0,
    SR_SUCCESS = 1,
    SR_BLOCK   = 2,
    SR_EOS     = 3,
};

}
