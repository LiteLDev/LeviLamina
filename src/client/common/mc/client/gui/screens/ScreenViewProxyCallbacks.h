#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class FocusManagerProxy;
class VisualTreeProxy;
struct ScreenEvent;
// clang-format on

struct ScreenViewProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::VisualTreeProxy*()>                       mGetVisualTree;
    ::std::function<::FocusManagerProxy*()>                     mGetFocusManager;
    ::std::function<bool()>                                     mIsInitialized;
    ::std::function<bool(::std::string const&, ::ScreenEvent&)> mTestAutomationHandleRawInputEvent;
    ::std::function<bool()>                                     mIsAnyFocusControlHovered;
    ::std::function<::std::optional<float>()>                   mGetTimeToFirstRenderMs;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScreenViewProxyCallbacks();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
