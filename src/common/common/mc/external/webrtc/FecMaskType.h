#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class FecMaskType : LL_PLATVAL_CA(int, uint){
    KFecMaskRandom = 0,
    KFecMaskBursty = 1,
};

}
