#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace LayoutRefreshEvents {

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kAccountChanged();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[15]> kAccountChanged();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[20]> kEntitlementsChanged();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kLocaleChanged();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[14]> kLocaleChanged();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kWishlistChanged();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[16]> kWishlistChanged();
#endif
// NOLINTEND

} // namespace LayoutRefreshEvents
