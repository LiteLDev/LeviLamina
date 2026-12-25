#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RtpTransceiverDirection : int {
    kSendRecv = 0,
    kSendOnly = 1,
    kRecvOnly = 2,
    kInactive = 3,
    kStopped  = 4,
};

}
