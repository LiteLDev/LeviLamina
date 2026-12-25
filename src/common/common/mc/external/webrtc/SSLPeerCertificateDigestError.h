#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class SSLPeerCertificateDigestError : int {
    NONE                = 0,
    UNKNOWN_ALGORITHM   = 1,
    INVALID_LENGTH      = 2,
    VERIFICATION_FAILED = 3,
};

}
