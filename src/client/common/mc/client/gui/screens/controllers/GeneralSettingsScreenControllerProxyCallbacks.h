#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StorageManagementScreenControllerProxy;
// clang-format on

struct GeneralSettingsScreenControllerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<int()>                                                      mGetCurrentLanguageIndex;
    ::std::function<int()>                                                      mGetNumLanguages;
    ::std::function<::std::vector<::std::pair<::std::string, ::std::string>>()> mGetLanguages;
    ::std::function<::StorageManagementScreenControllerProxy*()>                mGetStorageManagementScreenController;
    ::std::function<void()>                                                     mPushSafeZoneScreen;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~GeneralSettingsScreenControllerProxyCallbacks();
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
