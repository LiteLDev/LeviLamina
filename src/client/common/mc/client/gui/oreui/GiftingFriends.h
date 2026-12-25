#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::EntryPoints::GiftingFriends {

// functions
// NOLINTBEGIN
MCNAPI ::std::string composeRoute(::std::string const& remaining, ::std::string const& max);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[4]> MAX_PARAM();

MCNAPI ::std::add_lvalue_reference_t<char const[10]> REMAINING_PARAM();

MCNAPI ::std::add_lvalue_reference_t<char const[17]> ROUTE();
// NOLINTEND

} // namespace OreUI::EntryPoints::GiftingFriends
