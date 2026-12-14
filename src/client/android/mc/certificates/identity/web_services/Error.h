#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace WebServices::Error {

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[11]> ERROR_CODE_KEY();

MCNAPI ::std::add_lvalue_reference_t<char const[10]> EXCEPTION_KEY();

MCNAPI ::std::add_lvalue_reference_t<char const[14]> REASON_PHRASE_KEY();

MCNAPI ::std::add_lvalue_reference_t<char const[12]> SERVICE_REASON_KEY();
// NOLINTEND

} // namespace WebServices::Error
