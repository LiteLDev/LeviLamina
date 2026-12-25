#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/SettingsScreenMode.h"

// auto generated forward declare list
// clang-format off
class LevelData;
// clang-format on

struct ClassroomSettingsScreenControllerCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::LevelData&()>         mGetLevelData;
    ::std::function<::SettingsScreenMode()> mGetSettingsMode;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ClassroomSettingsScreenControllerCallbacks();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
