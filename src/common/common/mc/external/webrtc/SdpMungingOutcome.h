#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class SdpMungingOutcome : int {
    KAccepted = 0,
    KRejected = 1,
    KMaxValue = 1,
};

}
