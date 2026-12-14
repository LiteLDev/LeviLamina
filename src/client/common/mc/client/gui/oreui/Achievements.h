#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::EntryPoints::Achievements {

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> ROUTE();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[14]> ROUTE();
#endif
// NOLINTEND

} // namespace OreUI::EntryPoints::Achievements
