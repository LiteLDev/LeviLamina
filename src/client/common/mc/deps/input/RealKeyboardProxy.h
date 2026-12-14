#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/IKeyboardProxy.h"

class RealKeyboardProxy : public ::IKeyboardProxy {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void feedText(::std::string const& text) /*override*/;

#if defined(LL_PLAT_C)
    virtual ~RealKeyboardProxy() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $feedText(::std::string const& text);
#endif
    // NOLINTEND
};
