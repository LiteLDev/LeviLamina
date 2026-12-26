#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class ContentSource : LL_PLATVAL_CA(int, uint){
    Local  = 0,
    Remote = 1,
};

}
