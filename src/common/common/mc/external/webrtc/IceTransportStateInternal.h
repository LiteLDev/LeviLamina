#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceTransportStateInternal : int {
    STATE_INIT       = 0,
    STATE_CONNECTING = 1,
    STATE_COMPLETED  = 2,
    STATE_FAILED     = 3,
};

}
