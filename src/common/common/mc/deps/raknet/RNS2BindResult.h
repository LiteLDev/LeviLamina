#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

enum class RNS2BindResult : LL_PLATVAL_CA(int, uint){
    BR_SUCCESS                             = 0,
    BR_REQUIRES_RAKNET_SUPPORT_IPV6_DEFINE = 1,
    BR_FAILED_TO_BIND_SOCKET               = 2,
    BR_FAILED_SEND_TEST                    = 3,
};

}
