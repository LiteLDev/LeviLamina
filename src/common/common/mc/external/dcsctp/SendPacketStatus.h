#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dcsctp {

enum class SendPacketStatus : int {
    kSuccess          = 0,
    kTemporaryFailure = 1,
    kError            = 2,
};

}
