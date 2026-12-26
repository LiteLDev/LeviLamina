#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class PortPrunePolicy : LL_PLATVAL_CA(int, uint){
    NoPrune              = 0,
    PruneBasedOnPriority = 1,
    KeepFirstReady       = 2,
};

}
