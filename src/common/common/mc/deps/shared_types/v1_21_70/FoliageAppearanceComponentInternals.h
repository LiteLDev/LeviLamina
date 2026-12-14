#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_21_70::FoliageAppearanceComponentInternals {

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> COLOR();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[6]> COLOR();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> COLOR_MAP();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[10]> COLOR_MAP();
#endif
// NOLINTEND

} // namespace SharedTypes::v1_21_70::FoliageAppearanceComponentInternals
