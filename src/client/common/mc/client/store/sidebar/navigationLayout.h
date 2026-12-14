#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/store/sidebar/Type.h"

namespace sidebar::navigationLayout {

// functions
// NOLINTBEGIN
MCNAPI bool isValidTypeString(::std::string const& layoutTypeStr);

MCNAPI ::sidebar::navigationLayout::Type typeFromString(::std::string const& layoutTypeStr);

#if defined(LL_PLAT_A)
MCNAPI ::std::string const& stringFromType(::sidebar::navigationLayout::Type const layoutType);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::unordered_map<::sidebar::navigationLayout::Type, ::std::string>& mTypeStringMappings();
// NOLINTEND

} // namespace sidebar::navigationLayout
