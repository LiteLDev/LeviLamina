#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::EntryPoints::AchievementDetails {

// functions
// NOLINTBEGIN
MCNAPI ::std::string composeRoute(::std::string const& achievementId);
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> ROUTE();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[20]> ROUTE();
#endif
// NOLINTEND

} // namespace OreUI::EntryPoints::AchievementDetails
