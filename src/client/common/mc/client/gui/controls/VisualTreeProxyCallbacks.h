#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ToggleComponent;
class UIControl;
// clang-format on

struct VisualTreeProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::std::vector<::std::shared_ptr<::UIControl>>(::std::function<bool(::ToggleComponent const&)>)>
                                                mGetVisibleControlsWith;
    ::std::function<bool(::std::string const&)> mVisibleControlExistsWithName;
    ::std::function<::std::shared_ptr<::UIControl>(::std::function<bool(::UIControl const&)> const&)>
        mGetFirstVisibleControl;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~VisualTreeProxyCallbacks();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
