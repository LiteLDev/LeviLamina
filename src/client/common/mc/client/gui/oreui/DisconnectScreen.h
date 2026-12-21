#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::EntryPoints::DisconnectScreen {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::string composeRoute(
    int                  reason,
    ::std::string const& titleMessage,
    ::std::string const& errorMessage,
    ::std::string const& codeword,
    ::std::string const& errorDetails,
    ::std::string const& serverMessage,
    ::std::string const& serverName
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string composeRoute(
    int const            reason,
    ::std::string const& titleMessage,
    ::std::string const& errorMessage,
    ::std::string const& codeword,
    ::std::string const& errorDetails,
    ::std::string const& serverMessage,
    ::std::string const& serverName
);

MCNAPI ::std::string composeRouteNoParameters();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[14]> ROUTE();

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[9]> CODEWORD();

MCNAPI ::std::add_lvalue_reference_t<char const[13]> ERROR_DETAILS();

MCNAPI ::std::add_lvalue_reference_t<char const[13]> ERROR_MESSAGE();

MCNAPI ::std::add_lvalue_reference_t<char const[7]> REASON();

MCNAPI ::std::add_lvalue_reference_t<char const[14]> SERVER_MESSAGE();

MCNAPI ::std::add_lvalue_reference_t<char const[11]> SERVER_NAME();

MCNAPI ::std::add_lvalue_reference_t<char const[13]> TITLE_MESSAGE();
#endif
// NOLINTEND

} // namespace OreUI::EntryPoints::DisconnectScreen
