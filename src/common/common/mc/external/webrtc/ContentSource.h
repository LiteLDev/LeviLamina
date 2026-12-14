#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class ContentSource : LL_PLATVAL_CA(int, uint){
    CS_LOCAL  = 0,
    CS_REMOTE = 1,
};

}
