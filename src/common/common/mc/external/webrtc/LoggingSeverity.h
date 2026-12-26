#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class LoggingSeverity : LL_PLATVAL_CA(int, uint){
    Verbose = 0,
    Info    = 1,
    Warning = 2,
    Error   = 3,
    None    = 4,
};

}
