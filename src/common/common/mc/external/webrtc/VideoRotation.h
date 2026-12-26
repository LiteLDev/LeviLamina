#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class VideoRotation : LL_PLATVAL_CA(int, uint){
    KVideoRotation0   = 0,
    KVideoRotation90  = 90,
    KVideoRotation180 = 180,
    KVideoRotation270 = 270,
};

}
