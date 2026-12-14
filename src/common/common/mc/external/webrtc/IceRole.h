#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceRole : LL_PLATVAL_CA(int, uint){
    ICEROLE_CONTROLLING = 0,
    ICEROLE_CONTROLLED  = 1,
    ICEROLE_UNKNOWN     = 2,
};

}
