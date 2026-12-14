#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XUserState : uint {
    SignedIn   = 0,
    SigningOut = 1,
    SignedOut  = 2,
};
