#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SafeZoneScreenControllerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(float)> mSetSafeZonePercent;
    // NOLINTEND
};
