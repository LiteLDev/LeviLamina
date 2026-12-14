#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ISceneStackNavigator.h"
#include "mc/client/gui/RouteOperation.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
// clang-format on

class SceneStackNavigator : public ::ISceneStackNavigator {
public:
    // member variables
    // NOLINTBEGIN
    ::IClientInstance& mClient;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void toMainMenu(::ui::RouteOperation routeOperation) /*override*/;

    virtual ~SceneStackNavigator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SceneStackNavigator(::IClientInstance& client);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit SceneStackNavigator(::IClientInstance& client);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SceneStackNavigator& operator=(SceneStackNavigator const&);
    SceneStackNavigator();
    SceneStackNavigator(SceneStackNavigator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IClientInstance& client);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $toMainMenu(::ui::RouteOperation routeOperation);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
