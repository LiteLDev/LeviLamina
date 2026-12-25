#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class DtlsTransportState : int {
    kNew        = 0,
    kConnecting = 1,
    kConnected  = 2,
    kClosed     = 3,
    kFailed     = 4,
    kNumValues  = 5,
};

}
