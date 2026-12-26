#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class ECCurve : LL_PLATVAL_CA(int, uint){
    NistP256 = 0,
    Last     = 1,
};

}
