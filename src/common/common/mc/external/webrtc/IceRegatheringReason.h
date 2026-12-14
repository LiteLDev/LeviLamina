#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceRegatheringReason : int {
    NETWORK_CHANGE     = 0,
    NETWORK_FAILURE    = 1,
    OCCASIONAL_REFRESH = 2,
    MAX_VALUE          = 3,
};

}
