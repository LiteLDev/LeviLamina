#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class StunAddressFamily : LL_PLATVAL_CA(int, uint){
    STUN_ADDRESS_UNDEF = 0,
    STUN_ADDRESS_IPV4  = 1,
    STUN_ADDRESS_IPV6  = 2,
};

}
