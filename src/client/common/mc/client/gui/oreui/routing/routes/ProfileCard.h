#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::EntryPoints::ProfileCard {

// functions
// NOLINTBEGIN
MCNAPI ::std::string composeRoute(::std::string const& xuid, ::std::string const& platformId);

#if defined(LL_PLAT_A)
MCNAPI ::std::string composeRouteForCurrentUser();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[9]> ROUTE();
// NOLINTEND

} // namespace OreUI::EntryPoints::ProfileCard
