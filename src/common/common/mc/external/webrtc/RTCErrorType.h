#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RTCErrorType : int {
    NONE                      = 0,
    UNSUPPORTED_OPERATION     = 1,
    UNSUPPORTED_PARAMETER     = 2,
    INVALID_PARAMETER         = 3,
    INVALID_RANGE             = 4,
    SYNTAX_ERROR              = 5,
    INVALID_STATE             = 6,
    INVALID_MODIFICATION      = 7,
    NETWORK_ERROR             = 8,
    RESOURCE_EXHAUSTED        = 9,
    INTERNAL_ERROR            = 10,
    OPERATION_ERROR_WITH_DATA = 11,
};

}
