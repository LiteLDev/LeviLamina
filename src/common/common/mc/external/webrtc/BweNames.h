#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class BweNames : LL_PLATVAL_CA(int, uint){
    kReceiverNoExtension     = 0,
    kReceiverTOffset         = 1,
    kReceiverAbsSendTime     = 2,
    kSendSideTransportSeqNum = 3,
    kBweNamesMax             = 4,
};

}
