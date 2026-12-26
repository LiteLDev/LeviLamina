#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceConnectionState : LL_PLATVAL_CA(int, uint){
    KIceConnectionConnecting = 0,
    KIceConnectionFailed     = 1,
    KIceConnectionConnected  = 2,
    KIceConnectionCompleted  = 3,
};

}
