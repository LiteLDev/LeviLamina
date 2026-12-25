#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XNetworkingConnectivityLevelHint : uint {
    Unknown                   = 0,
    None                      = 1,
    LocalAccess               = 2,
    InternetAccess            = 3,
    ConstrainedInternetAccess = 4,
};
