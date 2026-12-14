#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::EntryPoints::Idle {

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCAPI ::std::add_lvalue_reference_t<char const[]> ROUTE();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[12]> ROUTE();
#endif
// NOLINTEND

} // namespace OreUI::EntryPoints::Idle
