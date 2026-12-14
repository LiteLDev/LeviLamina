#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_20_60::TagsInternals {

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> TAGS();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[5]> TAGS();
#endif
// NOLINTEND

} // namespace SharedTypes::v1_20_60::TagsInternals
