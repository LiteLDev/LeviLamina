#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class StunAddressFamily : LL_PLATVAL_CA(int, uint){
    Undef = 0,
    Ipv4  = 1,
    Ipv6  = 2,
};

}
