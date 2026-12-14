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
#if defined(LL_PLAT_A)
    MCNAPI ~ScreenViewProxyCallbacks();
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
