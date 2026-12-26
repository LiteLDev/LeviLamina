#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class StreamState : LL_PLATVAL_CA(int, uint){
    Closed  = 0,
    Opening = 1,
    Open    = 2,
};

}
