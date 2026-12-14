#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RtcpFeedbackType : int {
    CCM          = 0,
    LNTF         = 1,
    NACK         = 2,
    REMB         = 3,
    TRANSPORT_CC = 4,
    CCFB         = 5,
};

}
