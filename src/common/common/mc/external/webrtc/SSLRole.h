#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class SSLRole : LL_PLATVAL_CA(int, uint){
    SSL_CLIENT = 0,
    SSL_SERVER = 1,
};

}
