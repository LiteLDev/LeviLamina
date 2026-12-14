#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class VideoCodecMode : int {
    kRealtimeVideo = 0,
    kScreensharing = 1,
};

}
