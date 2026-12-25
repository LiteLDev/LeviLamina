#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

enum class PI2_LostConnectionReason : LL_PLATVAL_CA(int, uint){
    LCR_CLOSED_BY_USER             = 0,
    LCR_DISCONNECTION_NOTIFICATION = 1,
    LCR_CONNECTION_LOST            = 2,
};

}
