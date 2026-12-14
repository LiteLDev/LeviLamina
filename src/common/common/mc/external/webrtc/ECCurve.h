#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class ECCurve : LL_PLATVAL_CA(int, uint){
    EC_NIST_P256 = 0,
    EC_LAST      = 1,
};

}
