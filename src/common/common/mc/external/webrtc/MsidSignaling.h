#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class MsidSignaling : LL_PLATVAL_CA(int, uint){
    kMsidSignalingNotUsed       = 0,
    kMsidSignalingMediaSection  = 1,
    kMsidSignalingSsrcAttribute = 2,
    kMsidSignalingSemantic      = 4,
};

}
