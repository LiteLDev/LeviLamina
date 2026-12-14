#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class FecMaskType : LL_PLATVAL_CA(int, uint){
    kFecMaskRandom = 0,
    kFecMaskBursty = 1,
};

}
