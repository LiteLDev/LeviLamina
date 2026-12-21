#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::EntryPoints::AnnouncementModal {

// functions
// NOLINTBEGIN
MCNAPI ::std::string composeRoute(::std::string const& messageId);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[20]> ROUTE();
// NOLINTEND

} // namespace OreUI::EntryPoints::AnnouncementModal
