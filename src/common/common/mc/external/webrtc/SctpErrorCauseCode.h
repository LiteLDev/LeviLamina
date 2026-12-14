#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class SctpErrorCauseCode : ushort {
    kInvalidStreamIdentifier         = 1,
    kMissingMandatoryParameter       = 2,
    kStaleCookieError                = 3,
    kOutOfResource                   = 4,
    kUnresolvableAddress             = 5,
    kUnrecognizedChunkType           = 6,
    kInvalidMandatoryParameter       = 7,
    kUnrecognizedParameters          = 8,
    kNoUserData                      = 9,
    kCookieReceivedWhileShuttingDown = 10,
    kRestartWithNewAddresses         = 11,
    kUserInitiatedAbort              = 12,
    kProtocolViolation               = 13,
};

}
