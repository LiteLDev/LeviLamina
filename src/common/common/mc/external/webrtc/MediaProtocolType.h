#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class MediaProtocolType : int {
    kRtp   = 0,
    kSctp  = 1,
    kOther = 2,
};

}
