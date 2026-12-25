#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class MediaType : int {
    AUDIO       = 0,
    VIDEO       = 1,
    DATA        = 2,
    UNSUPPORTED = 3,
    ANY         = 4,
};

}
