#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class VideoCodecType : LL_PLATVAL_CA(int, uint){
    kVideoCodecGeneric = 0,
    kVideoCodecVP8     = 1,
    kVideoCodecVP9     = 2,
    kVideoCodecAV1     = 3,
    kVideoCodecH264    = 4,
    kVideoCodecH265    = 5,
};

}
