#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::EntryPoints::SignInWorldsFriendsServers {

// functions
// NOLINTBEGIN
MCNAPI ::std::string composeRoute(::std::string const& redirectTo);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[32]> ROUTE();
// NOLINTEND

} // namespace OreUI::EntryPoints::SignInWorldsFriendsServers
