#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceConnectionState : LL_PLATVAL_CA(int, uint){
    kIceConnectionConnecting = 0,
    kIceConnectionFailed     = 1,
    kIceConnectionConnected  = 2,
    kIceConnectionCompleted  = 3,
};

}
