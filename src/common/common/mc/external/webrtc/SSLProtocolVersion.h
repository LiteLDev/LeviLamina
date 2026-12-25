#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class SSLProtocolVersion : int {
    SSL_PROTOCOL_NOT_GIVEN = -1,
    SSL_PROTOCOL_TLS_10    = 0,
    SSL_PROTOCOL_TLS_11    = 1,
    SSL_PROTOCOL_TLS_12    = 2,
    SSL_PROTOCOL_TLS_13    = 3,
    SSL_PROTOCOL_DTLS_10   = 1,
    SSL_PROTOCOL_DTLS_12   = 2,
    SSL_PROTOCOL_DTLS_13   = 3,
};

}
