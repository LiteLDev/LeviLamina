#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class EcnMarking : int {
    kNotEct = 0,
    kEct1   = 1,
    kEct0   = 2,
    kCe     = 3,
};

}
