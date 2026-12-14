#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class VideoRotation : LL_PLATVAL_CA(int, uint){
    kVideoRotation_0   = 0,
    kVideoRotation_90  = 90,
    kVideoRotation_180 = 180,
    kVideoRotation_270 = 270,
};

}
