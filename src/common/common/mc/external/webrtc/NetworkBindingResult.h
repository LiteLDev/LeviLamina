#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class NetworkBindingResult : int {
    SUCCESS           = 0,
    FAILURE           = -1,
    NOT_IMPLEMENTED   = -2,
    ADDRESS_NOT_FOUND = -3,
    NETWORK_CHANGED   = -4,
};

}
