#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class TlsCertPolicy : int {
    TLS_CERT_POLICY_SECURE            = 0,
    TLS_CERT_POLICY_INSECURE_NO_CHECK = 1,
};

}
