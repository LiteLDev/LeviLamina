#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LevelData;
struct LevelSummary;
// clang-format on

struct WorldSettingsScreenControllerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::LevelData&()>                    mGetLevelData;
    ::std::function<void(::std::function<void(bool)>)> mCreateWorld;
    ::std::function<::LevelSummary const&()>           mGetLevelSummary;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~WorldSettingsScreenControllerProxyCallbacks();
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
