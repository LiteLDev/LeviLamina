#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class PgsAuthScope : uint {
    Email   = 0,
    Profile = 1,
    Openid  = 2,
};
