#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RtpPacketMediaType : uint64 {
    kAudio                  = 0,
    kVideo                  = 1,
    kRetransmission         = 2,
    kForwardErrorCorrection = 3,
    kPadding                = 4,
};

}
