#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class PacketFlags : LL_PLATVAL_CA(int, uint){
    PF_NORMAL      = 0,
    PF_SRTP_BYPASS = 1,
};

}
