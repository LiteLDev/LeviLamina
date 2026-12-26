#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class PgsStatusCode : uint {
    Success          = 0,
    NotAuthenticated = 1,
    NetworkError     = 2,
    Canceled         = 3,
    Timeout          = 4,
    InvalidArgument  = 5,
    InternalError    = 6,
};
