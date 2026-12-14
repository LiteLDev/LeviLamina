#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class ProvisionalAnswerUsage : LL_PLATVAL_CA(int, uint){
    kProvisionalAnswerNotUsed = 0,
    kProvisionalAnswerLocal   = 1,
    kProvisionalAnswerRemote  = 2,
    kProvisionalAnswerMax     = 3,
};

}
