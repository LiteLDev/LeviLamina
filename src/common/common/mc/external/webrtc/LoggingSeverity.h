#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class LoggingSeverity : LL_PLATVAL_CA(int, uint){
    LS_VERBOSE = 0,
    LS_INFO    = 1,
    LS_WARNING = 2,
    LS_ERROR   = 3,
    LS_NONE    = 4,
};

}
