#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XNetworkingConnectivityCostHint : uint {
    Unknown      = 0,
    Unrestricted = 1,
    Fixed        = 2,
    Variable     = 3,
};
