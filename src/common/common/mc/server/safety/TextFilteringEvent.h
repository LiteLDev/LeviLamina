#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Safety {

enum class TextFilteringEvent : int {
    MUTED                               = 0,
    FLOODING_DETECTED_SUPPRESS_REQUIRED = 1,
    FLOODING_DETECTED_KICK_REQUIRED     = 2,
    TEXT_PROCESSOR_OFFLINE              = 3,
    TEXT_PROCESSOR_SERVICE_UNREACHABLE  = 4,
    DISABLED_BY_PLAYER                  = 5,
};

}
