#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class SSLProtocolVersion : int {
    NotGiven = -1,
    Tls10    = 0,
    Tls11    = 1,
    Tls12    = 2,
    Tls13    = 3,
    Dtls10   = 1,
    Dtls12   = 2,
    Dtls13   = 3,
};

}
