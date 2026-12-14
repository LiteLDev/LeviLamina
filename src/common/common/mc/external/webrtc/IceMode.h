#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceMode : LL_PLATVAL_CA(int, uint){
    ICEMODE_FULL = 0,
    ICEMODE_LITE = 1,
};

}
