#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class StunAttributeValueType : LL_PLATVAL_CA(int, uint){
    STUN_VALUE_UNKNOWN     = 0,
    STUN_VALUE_ADDRESS     = 1,
    STUN_VALUE_XOR_ADDRESS = 2,
    STUN_VALUE_UINT32      = 3,
    STUN_VALUE_UINT64      = 4,
    STUN_VALUE_BYTE_STRING = 5,
    STUN_VALUE_ERROR_CODE  = 6,
    STUN_VALUE_UINT16_LIST = 7,
};

}
