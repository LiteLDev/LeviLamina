#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class SSLMode : LL_PLATVAL_CA(int, uint){
    Tls  = 0,
    Dtls = 1,
};

}
