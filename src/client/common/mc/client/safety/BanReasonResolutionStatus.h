#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Safety {

enum class BanReasonResolutionStatus : int {
    LegacyPath         = 0,
    ServiceUnavailable = 1,
    ServiceResolved    = 2,
    ServiceMiss        = 3,
    ParseFailure       = 4,
};

}
