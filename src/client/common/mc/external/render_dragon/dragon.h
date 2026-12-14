#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI void panic(::std::string_view message);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& UnnamedImageResourceIdentifier();
// NOLINTEND

} // namespace dragon
