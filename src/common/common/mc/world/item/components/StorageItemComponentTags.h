#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace StorageItemComponentTags {

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> bundleContentTag();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[31]> bundleContentTag();
#endif

#if defined(LL_PLAT_S)
MCAPI ::std::add_lvalue_reference_t<char const[]> bundleIDTag();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> bundleIDTag();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[10]> bundleIDTag();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> bundleWeightTag();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[14]> bundleWeightTag();
#endif
// NOLINTEND

} // namespace StorageItemComponentTags
