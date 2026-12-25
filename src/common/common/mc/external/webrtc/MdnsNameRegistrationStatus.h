#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class MdnsNameRegistrationStatus : int {
    kNotStarted = 0,
    kInProgress = 1,
    kCompleted  = 2,
};

}
