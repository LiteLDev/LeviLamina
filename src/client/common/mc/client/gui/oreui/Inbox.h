#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::EntryPoints::Inbox {

// functions
// NOLINTBEGIN
MCNAPI ::std::string composeRoute(::std::string const& tab);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[7]> ROUTE();
// NOLINTEND

} // namespace OreUI::EntryPoints::Inbox
