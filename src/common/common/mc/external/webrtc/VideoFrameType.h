#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class VideoFrameType : int {
    kEmptyFrame      = 0,
    kVideoFrameKey   = 3,
    kVideoFrameDelta = 4,
};

}
