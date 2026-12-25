#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Telemetry {

enum class UcsCacheMissType : int {
    QueryFailure  = 0,
    NotApplicable = 1,
    Expired       = 2,
};

}
