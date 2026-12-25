#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XUserPrivilegeDenyReason : uint {
    None             = 0,
    PurchaseRequired = 1,
    Restricted       = 2,
    Banned           = 3,
    Unknown          = 4294967295,
};
