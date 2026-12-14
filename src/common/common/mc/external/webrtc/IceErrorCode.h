#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceErrorCode : LL_PLATVAL_CA(int, uint){
    STUN_ERROR_ROLE_CONFLICT = 487,
};

}
