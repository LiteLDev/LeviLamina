#pragma once

#include "mc/_HeaderOutputPredefine.h"

class GameCallbacks {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~GameCallbacks();
#endif

#if defined(LL_PLAT_A)
    virtual ~GameCallbacks() = default;
#endif

    virtual void onLevelCorrupt() = 0;

    virtual void onGameModeChanged() = 0;

    virtual void onBeforeSimTick();

    virtual void onTick(int nTick, int maxTick) = 0;

    virtual void onInternetUpdate() = 0;

    virtual void onGameSessionReset() = 0;

    virtual void onLevelExit() = 0;

    virtual void onRequestResourceReload() = 0;

    virtual void updateScreens() = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onBeforeSimTick();
    // NOLINTEND
};
