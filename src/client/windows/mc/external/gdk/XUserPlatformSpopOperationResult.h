#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XUserPlatformSpopOperationResult : int {
    SignInHere    = 0,
    SwitchAccount = 1,
    Failure       = 2,
    Canceled      = 3,
};
