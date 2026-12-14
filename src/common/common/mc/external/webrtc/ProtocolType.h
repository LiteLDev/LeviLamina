#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class ProtocolType : LL_PLATVAL_CA(int, uint){
    PROTO_UDP    = 0,
    PROTO_TCP    = 1,
    PROTO_SSLTCP = 2,
    PROTO_TLS    = 3,
    PROTO_LAST   = 3,
};

}
