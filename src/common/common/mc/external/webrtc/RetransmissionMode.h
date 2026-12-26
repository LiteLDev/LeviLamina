#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RetransmissionMode : uchar {
    KRetransmitOff                       = 0,
    KRetransmitBaseLayer                 = 2,
    KRetransmitHigherLayers              = 4,
    KRetransmitAllLayers                 = 6,
    KConditionallyRetransmitHigherLayers = 8,
};

}
