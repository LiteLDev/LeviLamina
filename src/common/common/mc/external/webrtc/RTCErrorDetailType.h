#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RTCErrorDetailType : int {
    NONE                           = 0,
    DATA_CHANNEL_FAILURE           = 1,
    DTLS_FAILURE                   = 2,
    FINGERPRINT_FAILURE            = 3,
    SCTP_FAILURE                   = 4,
    SDP_SYNTAX_ERROR               = 5,
    HARDWARE_ENCODER_NOT_AVAILABLE = 6,
    HARDWARE_ENCODER_ERROR         = 7,
};

}
