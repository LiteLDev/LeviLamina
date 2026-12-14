#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/ScreenControllerProxy.h"
#include "mc/client/gui/screens/ScreenControllerProxyType.h"
#include "mc/client/gui/screens/controllers/StonecutterScreenControllerProxyCallbacks.h"

class StonecutterScreenControllerProxy : public ::ScreenControllerProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::StonecutterScreenControllerProxyCallbacks const mCallbacks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StonecutterScreenControllerProxy() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit StonecutterScreenControllerProxy(::StonecutterScreenControllerProxyCallbacks const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StonecutterScreenControllerProxy();
    // NOLINTEND
};
