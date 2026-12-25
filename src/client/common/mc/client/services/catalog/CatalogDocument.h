#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class SemVersion;
// clang-format on

namespace CatalogDocument {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI bool
getIsTitleLockedFromJson(::std::vector<::std::string> const& tags, ::std::vector<::std::string> const& platforms);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::SemVersion& CLIENT_VERSION();
// NOLINTEND

} // namespace CatalogDocument
