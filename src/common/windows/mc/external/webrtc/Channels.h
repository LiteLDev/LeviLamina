#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class Channels : int {
    LEFT            = 0,
    RIGHT           = 1,
    CENTER          = 2,
    LFE             = 3,
    BACK_LEFT       = 4,
    BACK_RIGHT      = 5,
    LEFT_OF_CENTER  = 6,
    RIGHT_OF_CENTER = 7,
    BACK_CENTER     = 8,
    SIDE_LEFT       = 9,
    SIDE_RIGHT      = 10,
    CHANNELS_MAX    = 10,
};

}
