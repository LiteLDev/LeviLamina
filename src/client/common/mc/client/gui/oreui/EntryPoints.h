#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::EntryPoints {

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> GAMEPLAY_FILE();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[20]> GAMEPLAY_FILE();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[26]> GAMEPLAY_REACT_FILE();

MCNAPI ::std::add_lvalue_reference_t<char const[26]> GAMEPLAY_SOLID_FILE();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> OUTOFGAME_FILE();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[17]> OUTOFGAME_FILE();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[31]> RENDER_DISTANCE_WARNING_MODAL_ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[17]> SHOULD_FLUSH_STACK();
// NOLINTEND

} // namespace OreUI::EntryPoints
