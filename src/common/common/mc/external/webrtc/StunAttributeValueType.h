#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class StunAttributeValueType : LL_PLATVAL_CA(int, uint){
    Unknown    = 0,
    Address    = 1,
    XorAddress = 2,
    Uint32     = 3,
    Uint64     = 4,
    ByteString = 5,
    ErrorCode  = 6,
    Uint16List = 7,
};

}
