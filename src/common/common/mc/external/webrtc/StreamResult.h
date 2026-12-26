#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class StreamResult : LL_PLATVAL_CA(int, uint){
    Error   = 0,
    Success = 1,
    Block   = 2,
    Eos     = 3,
};

}
