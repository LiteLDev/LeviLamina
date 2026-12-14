#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/game/StartIntent.h"
#include "mc/deps/core/resource/ContentIdentity.h"
#include "mc/world/level/LevelSettings.h"

namespace LocalServerLauncher {

struct ServerInitData {
public:
    // member variables
    // NOLINTBEGIN
    ::ContentIdentity mPremiumTemplateContentIdentity;
    ::LevelSettings   mSettings;
    ::StartIntent     mStartIntent;
    ::std::string     mLevelId;
    ::std::string     mLevelName;
    ::std::string     mErrorMessage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServerInitData();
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

} // namespace LocalServerLauncher
