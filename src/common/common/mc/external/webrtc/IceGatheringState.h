#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceGatheringState : LL_PLATVAL_CA(int, uint){
    kIceGatheringNew       = 0,
    kIceGatheringGathering = 1,
    kIceGatheringComplete  = 2,
};

}
