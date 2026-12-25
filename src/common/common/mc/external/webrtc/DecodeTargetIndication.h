#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class DecodeTargetIndication : int {
    kNotPresent  = 0,
    kDiscardable = 1,
    kSwitch      = 2,
    kRequired    = 3,
};

}
