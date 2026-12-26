#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class LogErrorContext : LL_PLATVAL_CA(int, uint){
    None    = 0,
    Errno   = 1,
    Hresult = 2,
    En      = 1,
    Hr      = 2,
};

}
