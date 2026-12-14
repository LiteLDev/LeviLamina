#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Social { struct UserBanDetails; }
// clang-format on

namespace OreUI::EntryPoints::PlayerBanned {

// functions
// NOLINTBEGIN
MCNAPI ::std::string composeRoute(::Social::UserBanDetails const& ban, ::std::string const& banReasonLocKey);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[21]> ROUTE();

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[10]> BAN_REASON();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> BAN_TYPE();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> IS_HOURS();

MCNAPI ::std::add_lvalue_reference_t<char const[12]> IS_PERMANENT();

MCNAPI ::std::add_lvalue_reference_t<char const[14]> TIME_REMAINING();
#endif
// NOLINTEND

} // namespace OreUI::EntryPoints::PlayerBanned
