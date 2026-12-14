#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/routing/RouteHistoryAction.h"

namespace OreUI {

struct RouteAction {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string               route;
    ::OreUI::RouteHistoryAction action;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI RouteAction(::std::string const& route, ::OreUI::RouteHistoryAction const action);

    MCAPI ~RouteAction();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    RouteAction(::std::string const& route, ::OreUI::RouteHistoryAction const action);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RouteAction();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCFOLD void* $constructor(::std::string const& route, ::OreUI::RouteHistoryAction const action);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCFOLD void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
