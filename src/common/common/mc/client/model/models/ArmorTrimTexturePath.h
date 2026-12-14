#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ArmorTrimTexturePath {

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& PALETTE_LOCATION_ROOT();

MCNAPI ::std::string const& TRIM_ICON_LOCATION_ROOT();

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& TRIM_LOCATION_ROOT();

MCNAPI ::std::string const& TRIM_SUBSTR();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string const& ARMOR_ICON_LOCATION_ROOT();
#endif
// NOLINTEND

} // namespace ArmorTrimTexturePath
