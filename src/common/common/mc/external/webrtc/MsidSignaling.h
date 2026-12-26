#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class MsidSignaling : LL_PLATVAL_CA(int, uint){
    KMsidSignalingNotUsed       = 0,
    KMsidSignalingMediaSection  = 1,
    KMsidSignalingSsrcAttribute = 2,
    KMsidSignalingSemantic      = 4,
};

}
