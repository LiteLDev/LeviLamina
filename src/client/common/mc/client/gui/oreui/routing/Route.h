#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/RouteMode.h"
#include "mc/client/gui/oreui/interface/RoutePrerequisite.h"

namespace OreUI {

struct Route {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string              fileName;
    ::std::string              route;
    ::OreUI::RouteMode         mode;
    ::OreUI::RoutePrerequisite prerequisite;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI Route(
        ::std::string const&             fileName,
        ::std::string const&             route,
        ::OreUI::RouteMode const         mode,
        ::OreUI::RoutePrerequisite const prerequisite
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    Route(
        ::std::string const&             fileName,
        ::std::string const&             route,
        ::OreUI::RouteMode const         mode,
        ::OreUI::RoutePrerequisite const prerequisite
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Route();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::string const&             fileName,
        ::std::string const&             route,
        ::OreUI::RouteMode const         mode,
        ::OreUI::RoutePrerequisite const prerequisite
    );
#endif
    // NOLINTEND
};

} // namespace OreUI
