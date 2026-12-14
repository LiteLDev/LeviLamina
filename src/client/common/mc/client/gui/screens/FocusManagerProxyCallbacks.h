#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class UIControl;
// clang-format on

struct FocusManagerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<bool(::std::string const&)>       mSetFocusControl;
    ::std::function<::std::shared_ptr<::UIControl>()> mGetFocusedControl;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~FocusManagerProxyCallbacks();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
