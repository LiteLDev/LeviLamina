#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI {

struct SeeMoreRouteData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string title;
    ::std::string pageId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~SeeMoreRouteData();

    MCNAPI ::OreUI::SeeMoreRouteData& operator=(::OreUI::SeeMoreRouteData&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SeeMoreRouteData& operator=(SeeMoreRouteData const&);
    SeeMoreRouteData();
    SeeMoreRouteData(SeeMoreRouteData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
