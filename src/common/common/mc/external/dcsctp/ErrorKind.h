#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dcsctp {

enum class ErrorKind : int {
    kNoError              = 0,
    kTooManyRetries       = 1,
    kNotConnected         = 2,
    kParseFailed          = 3,
    kWrongSequence        = 4,
    kPeerReported         = 5,
    kProtocolViolation    = 6,
    kResourceExhaustion   = 7,
    kUnsupportedOperation = 8,
};

}
