#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::EntryPoints::SignInMarketplace {

// functions
// NOLINTBEGIN
MCNAPI ::std::string composeRoute(::std::string const& redirectTo);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[21]> ROUTE();
// NOLINTEND

} // namespace OreUI::EntryPoints::SignInMarketplace
