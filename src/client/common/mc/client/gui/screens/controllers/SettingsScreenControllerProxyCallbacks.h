#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class GeneralSettingsScreenControllerProxy;
class WorldSettingsScreenControllerProxy;
// clang-format on

struct SettingsScreenControllerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(int)>                                 mSelectTab;
    ::std::function<::std::string()>                           mGetAdditionalScreenInfo;
    ::std::function<::GeneralSettingsScreenControllerProxy*()> mGetGeneralSettingsScreenController;
    ::std::function<::std::string()>                           mGetCurrentTabTitle;
    ::std::function<::WorldSettingsScreenControllerProxy*()>   mGetWorldSettingsScreenController;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI SettingsScreenControllerProxyCallbacks(::SettingsScreenControllerProxyCallbacks const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~SettingsScreenControllerProxyCallbacks();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SettingsScreenControllerProxyCallbacks& operator=(SettingsScreenControllerProxyCallbacks const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::SettingsScreenControllerProxyCallbacks const&);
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
