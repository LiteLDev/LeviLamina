#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class SSLHandshakeError : int {
    UNKNOWN                  = 0,
    INCOMPATIBLE_CIPHERSUITE = 1,
    MAX_VALUE                = 2,
};

}
