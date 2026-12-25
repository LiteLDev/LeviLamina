#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class ContinualGatheringPolicy : LL_PLATVAL_CA(int, uint){
    GATHER_ONCE        = 0,
    GATHER_CONTINUALLY = 1,
};

}
