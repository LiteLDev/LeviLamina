#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RetransmissionMode : uchar {
    kRetransmitOff                       = 0,
    kRetransmitBaseLayer                 = 2,
    kRetransmitHigherLayers              = 4,
    kRetransmitAllLayers                 = 6,
    kConditionallyRetransmitHigherLayers = 8,
};

}
