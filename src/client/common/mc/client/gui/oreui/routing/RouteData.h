#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/routing/RouteFlags.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { struct SupportedRoute; }
// clang-format on

namespace OreUI {

struct RouteData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                          mFileName;
    ::OreUI::EntryPoints::RouteFlags       mScope;
    ::std::string                          mDefaultRoute;
    ::std::vector<::OreUI::SupportedRoute> mSupportedRoutes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RouteData(::OreUI::RouteData const&);

    MCNAPI ~RouteData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RouteData& operator=(RouteData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::RouteData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
