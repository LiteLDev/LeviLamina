#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::api {

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[25]> ERROR_ACTIVATE_NOT_FOUND();

MCNAPI ::std::add_lvalue_reference_t<char const[24]> ERROR_ALREADY_ACTIVE();

MCNAPI ::std::add_lvalue_reference_t<char const[29]> ERROR_ALREADY_INACTIVE();

MCNAPI ::std::add_lvalue_reference_t<char const[27]> ERROR_DEACTIVATE_NOT_FOUND();

MCNAPI ::std::add_lvalue_reference_t<char const[28]> ERROR_INIT_FAILED();

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[14]> FACET_DISCARD();

MCNAPI ::std::add_lvalue_reference_t<char const[14]> FACET_REQUEST();
#endif
// NOLINTEND

} // namespace OreUI::api
