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
#if defined(LL_PLAT_A)
    MCNAPI RouteData(::OreUI::RouteData const&);

    MCNAPI ~RouteData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    RouteData& operator=(RouteData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::RouteData const&);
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

} // namespace OreUI
