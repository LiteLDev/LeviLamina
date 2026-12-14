#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class PortPrunePolicy : LL_PLATVAL_CA(int, uint){
    NO_PRUNE                = 0,
    PRUNE_BASED_ON_PRIORITY = 1,
    KEEP_FIRST_READY        = 2,
};

}
