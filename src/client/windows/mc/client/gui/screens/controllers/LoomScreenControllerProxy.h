#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/ScreenControllerProxy.h"
#include "mc/client/gui/screens/ScreenControllerProxyType.h"
#include "mc/client/gui/screens/controllers/LoomScreenControllerProxyCallbacks.h"

class LoomScreenControllerProxy : public ::ScreenControllerProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::LoomScreenControllerProxyCallbacks const mCallbacks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LoomScreenControllerProxy() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LoomScreenControllerProxy(::LoomScreenControllerProxyCallbacks);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LoomScreenControllerProxy();
    // NOLINTEND
};
