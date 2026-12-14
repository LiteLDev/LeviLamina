#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ClientInputHandlerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::std::string()> mGetCurrentInputMapping;
    // NOLINTEND
};
