#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class SSLMode : LL_PLATVAL_CA(int, uint){
    SSL_MODE_TLS  = 0,
    SSL_MODE_DTLS = 1,
};

}
