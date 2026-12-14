#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class LaunchStoreWithProductResult : int {
    Closed                            = 0,
    ProductNotFound                   = 1,
    RequestFailed                     = 2,
    UserUnavailable                   = 3,
    RequestNotSupportedOnThisPlatform = 4,
};
