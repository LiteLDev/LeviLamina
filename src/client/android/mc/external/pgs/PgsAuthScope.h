#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class PgsAuthScope : uint {
    PGS_AUTH_SCOPE_EMAIL   = 0,
    PGS_AUTH_SCOPE_PROFILE = 1,
    PGS_AUTH_SCOPE_OPENID  = 2,
};
