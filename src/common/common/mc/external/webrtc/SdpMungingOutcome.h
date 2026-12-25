#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class SdpMungingOutcome : int {
    kAccepted = 0,
    kRejected = 1,
    kMaxValue = 1,
};

}
