#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace LevelConstants {

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[21]> OVERWORLD_PLAYER_COUNT_TAG();

MCNAPI ::std::add_lvalue_reference_t<char const[20]> SLEEPING_PLAYER_COUNT_TAG();

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<char const[12]> IS_SLEEPING_POSSIBLE();
#endif
// NOLINTEND

} // namespace LevelConstants
