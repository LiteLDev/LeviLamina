#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace LevelConstants {

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> IS_SLEEPING_POSSIBLE();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[12]> IS_SLEEPING_POSSIBLE();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> OVERWORLD_PLAYER_COUNT_TAG();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[21]> OVERWORLD_PLAYER_COUNT_TAG();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> SLEEPING_PLAYER_COUNT_TAG();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[20]> SLEEPING_PLAYER_COUNT_TAG();
#endif
// NOLINTEND

} // namespace LevelConstants
