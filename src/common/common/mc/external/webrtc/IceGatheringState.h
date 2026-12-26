#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceGatheringState : LL_PLATVAL_CA(int, uint){
    KIceGatheringNew       = 0,
    KIceGatheringGathering = 1,
    KIceGatheringComplete  = 2,
};

}
