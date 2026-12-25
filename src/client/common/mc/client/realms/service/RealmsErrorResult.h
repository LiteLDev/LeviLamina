#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms::Service {

enum class RealmsErrorResult : uchar {
    Unknown             = 0,
    NotInitialized      = 1,
    NotAuthorized       = 2,
    Forbidden           = 3,
    NotFound            = 4,
    BadRequest          = 5,
    UserNotAllowed      = 6,
    RateLimited         = 7,
    ServiceUnavailable  = 8,
    UnknownServiceError = 9,
};

}
