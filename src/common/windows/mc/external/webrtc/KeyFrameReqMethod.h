#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class KeyFrameReqMethod : uchar {
    kNone    = 0,
    kPliRtcp = 1,
    kFirRtcp = 2,
};

}
