#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Platform {

enum class ConsentStatus : int {
    Settable       = 0,
    NotSettable    = 1,
    MustSet        = 2,
    Unavailable    = 3,
    ServiceEnumEnd = 4,
    QueryFailure   = 4,
    NotApplicable  = 5,
};

}
