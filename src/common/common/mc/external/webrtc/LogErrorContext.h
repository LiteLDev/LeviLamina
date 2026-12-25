#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class LogErrorContext : LL_PLATVAL_CA(int, uint){
    ERRCTX_NONE    = 0,
    ERRCTX_ERRNO   = 1,
    ERRCTX_HRESULT = 2,
    ERRCTX_EN      = 1,
    ERRCTX_HR      = 2,
};

}
