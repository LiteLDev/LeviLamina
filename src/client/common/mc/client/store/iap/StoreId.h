#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace StoreId {

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[10]> LegacyWinRT();

MCNAPI ::std::add_lvalue_reference_t<char const[15]> Windows();

MCNAPI ::std::add_lvalue_reference_t<char const[14]> Xbox();

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[19]> Android();
#endif
// NOLINTEND

} // namespace StoreId
