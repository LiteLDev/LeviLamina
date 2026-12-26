#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class ContinualGatheringPolicy : LL_PLATVAL_CA(int, uint){
    Once        = 0,
    Continually = 1,
};

}
