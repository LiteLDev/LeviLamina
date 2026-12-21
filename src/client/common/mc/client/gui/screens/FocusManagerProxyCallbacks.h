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
    MCNAPI ~FocusManagerProxyCallbacks();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
