#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth {

enum class NsalProtocol : int {
    Unknown = 0,
    Http    = 1,
    Https   = 2,
    Tcp     = 3,
    Udp     = 4,
    Wss     = 5,
};

}
