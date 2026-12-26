#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceRole : LL_PLATVAL_CA(int, uint){
    Controlling = 0,
    Controlled  = 1,
    Unknown     = 2,
};

}
