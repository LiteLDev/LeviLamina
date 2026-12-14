#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RtcpMode : int {
    kOff         = 0,
    kCompound    = 1,
    kReducedSize = 2,
};

}
