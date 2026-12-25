#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RtcpFeedbackMessageType : int {
    GENERIC_NACK = 0,
    PLI          = 1,
    FIR          = 2,
};

}
