#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceMode : LL_PLATVAL_CA(int, uint){
    Full = 0,
    Lite = 1,
};

}
