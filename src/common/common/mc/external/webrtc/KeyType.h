#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class KeyType : LL_PLATVAL_CA(int, uint){
    KT_RSA     = 0,
    KT_ECDSA   = 1,
    KT_LAST    = 2,
    KT_DEFAULT = 1,
};

}
