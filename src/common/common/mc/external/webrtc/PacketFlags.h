#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class PacketFlags : LL_PLATVAL_CA(int, uint){
    Normal     = 0,
    SrtpBypass = 1,
};

}
