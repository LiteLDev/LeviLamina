#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace catalog::sortByStrings {

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& ALPHABETICAL();

MCNAPI ::std::string const& AVERAGE_RATING();

MCNAPI ::std::string const& INSTALLED();

MCNAPI ::std::string const& PRICE();

MCNAPI ::std::string const& RELEVANCE();

MCNAPI ::std::string const& START_DATE();

#if defined(LL_PLAT_A)
MCNAPI ::std::string const& CREATION_DATE();

MCNAPI ::std::string const& RELEASE_DATE();
#endif
// NOLINTEND

} // namespace catalog::sortByStrings
