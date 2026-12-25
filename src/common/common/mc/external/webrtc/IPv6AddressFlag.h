#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IPv6AddressFlag : LL_PLATVAL_CA(int, uint){
    IPV6_ADDRESS_FLAG_NONE       = 0,
    IPV6_ADDRESS_FLAG_TEMPORARY  = 1,
    IPV6_ADDRESS_FLAG_DEPRECATED = 2,
};

}
