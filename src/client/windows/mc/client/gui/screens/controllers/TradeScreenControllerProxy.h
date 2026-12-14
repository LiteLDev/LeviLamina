#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/ScreenControllerProxy.h"
#include "mc/client/gui/screens/ScreenControllerProxyType.h"
#include "mc/client/gui/screens/controllers/TradeScreenControllerProxyCallbacks.h"

class TradeScreenControllerProxy : public ::ScreenControllerProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::TradeScreenControllerProxyCallbacks const mCallbacks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TradeScreenControllerProxy() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TradeScreenControllerProxy(::TradeScreenControllerProxyCallbacks);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TradeScreenControllerProxy();
    // NOLINTEND
};
