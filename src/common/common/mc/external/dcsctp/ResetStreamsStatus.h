#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dcsctp {

enum class ResetStreamsStatus : int {
    kNotConnected = 0,
    kPerformed    = 1,
    kNotSupported = 2,
};

}
