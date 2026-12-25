#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class HashedString;
#endif
// clang-format on

namespace QuerySetIdentifier {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_S)
MCNAPI ::gsl::span<::HashedString const> getDefaultCollection();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::gsl::span<::HashedString const> getTagsCollection();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[8]> Default();

MCNAPI ::std::add_lvalue_reference_t<char const[5]> Tags();

MCNAPI ::std::add_lvalue_reference_t<char const[10]> WorldGen();
// NOLINTEND

} // namespace QuerySetIdentifier
