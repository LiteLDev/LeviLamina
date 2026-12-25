#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Platform {

enum class UcsConsentState : int {
    QueryFailure  = 0,
    NotApplicable = 1,
    NotSet        = 2,
    OptedOut      = 3,
    OptedIn       = 4,
};

}
