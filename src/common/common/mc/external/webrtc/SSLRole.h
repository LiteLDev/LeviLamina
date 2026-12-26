#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class SSLRole : LL_PLATVAL_CA(int, uint){
    Client = 0,
    Server = 1,
};

}
