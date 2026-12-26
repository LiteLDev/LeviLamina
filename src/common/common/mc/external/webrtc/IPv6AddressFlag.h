#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IPv6AddressFlag : LL_PLATVAL_CA(int, uint){
    None       = 0,
    Temporary  = 1,
    Deprecated = 2,
};

}
