#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/ScreenControllerProxy.h"
#include "mc/client/gui/screens/ScreenControllerProxyType.h"
#include "mc/client/gui/screens/controllers/CraftingScreenControllerProxyCallbacks.h"

class CraftingScreenControllerProxy : public ::ScreenControllerProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::CraftingScreenControllerProxyCallbacks const mCallbacks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CraftingScreenControllerProxy() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CraftingScreenControllerProxy(::CraftingScreenControllerProxyCallbacks const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CraftingScreenControllerProxy();
    // NOLINTEND
};
