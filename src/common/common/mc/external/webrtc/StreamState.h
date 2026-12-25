#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class StreamState : LL_PLATVAL_CA(int, uint){
    SS_CLOSED  = 0,
    SS_OPENING = 1,
    SS_OPEN    = 2,
};

}
