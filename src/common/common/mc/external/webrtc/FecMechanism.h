#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class FecMechanism : int {
    RED            = 0,
    RED_AND_ULPFEC = 1,
    FLEXFEC        = 2,
};

}
