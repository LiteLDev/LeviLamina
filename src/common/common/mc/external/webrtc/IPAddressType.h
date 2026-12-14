#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IPAddressType : int {
    kUnknown  = 0,
    kAny      = 1,
    kLoopback = 2,
    kPrivate  = 3,
    kPublic   = 4,
    kMaxValue = 4,
};

}
