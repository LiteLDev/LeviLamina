#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class SessionState : int {
    GATHERING = 0,
    CLEARED   = 1,
    STOPPED   = 2,
};

}
