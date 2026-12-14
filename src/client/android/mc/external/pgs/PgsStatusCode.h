#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class PgsStatusCode : uint {
    PGS_STATUS_SUCCESS           = 0,
    PGS_STATUS_NOT_AUTHENTICATED = 1,
    PGS_STATUS_NETWORK_ERROR     = 2,
    PGS_STATUS_CANCELED          = 3,
    PGS_STATUS_TIMEOUT           = 4,
    PGS_STATUS_INVALID_ARGUMENT  = 5,
    PGS_STATUS_INTERNAL_ERROR    = 6,
};
