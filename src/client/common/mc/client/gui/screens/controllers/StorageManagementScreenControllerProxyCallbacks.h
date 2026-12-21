#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct ToggleChangeEventData;
// clang-format on

struct StorageManagementScreenControllerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::std::string const&, ::ToggleChangeEventData const&)> mSelectItemByIndex;
    ::std::function<void(::std::string const&, ::ToggleChangeEventData const&)> mSelectItemByName;
    ::std::function<void()>                                                     mDeleteSelectedResources;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~StorageManagementScreenControllerProxyCallbacks();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
