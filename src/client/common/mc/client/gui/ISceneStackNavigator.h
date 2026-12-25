#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/RouteOperation.h"

class ISceneStackNavigator {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~ISceneStackNavigator() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ISceneStackNavigator();
#endif

    virtual void toMainMenu(::ui::RouteOperation routeOperation) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
