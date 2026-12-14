#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class RouterLocation; }
// clang-format on

namespace OreUI::EntryPoints::FriendsDrawer {

// functions
// NOLINTBEGIN
MCNAPI ::std::string composeRouteForTab(::std::string const& tab);

MCNAPI bool routeHasSocialDrawer(::OreUI::RouterLocation const& route);

#if defined(LL_PLAT_A)
MCNAPI ::std::string composeRoute();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> ROUTE();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[16]> ROUTE();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> SOCIAL_DRAWER_TAB_QUERY();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[16]> SOCIAL_DRAWER_TAB_QUERY();
#endif
// NOLINTEND

} // namespace OreUI::EntryPoints::FriendsDrawer
