#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class DataMessageType : int {
    kText    = 0,
    kBinary  = 1,
    kControl = 2,
};

}
