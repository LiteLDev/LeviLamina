#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::EntryPoints::QuickCreateNewWorld {

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> ROUTE();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[22]> ROUTE();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> SURVIVAL_DIFFICULTY_ROUTE();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[37]> SURVIVAL_DIFFICULTY_ROUTE();
#endif
// NOLINTEND

} // namespace OreUI::EntryPoints::QuickCreateNewWorld
