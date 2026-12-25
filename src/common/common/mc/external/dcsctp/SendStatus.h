#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dcsctp {

enum class SendStatus : int {
    kSuccess                 = 0,
    kErrorMessageEmpty       = 1,
    kErrorMessageTooLarge    = 2,
    kErrorResourceExhaustion = 3,
    kErrorShuttingDown       = 4,
};

}
