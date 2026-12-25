#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace web::http { class http_headers; }
// clang-format on

namespace web::http::details {

// functions
// NOLINTBEGIN
MCNAPI ::std::string get_default_reason_phrase(ushort code);

MCNAPI void trim_whitespace(::std::string& str);

MCNAPI bool validate_method(::std::string const& method);

MCNAPI ::std::string flatten_http_headers(::web::http::http_headers const& headers);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::array<bool, 128> const& valid_chars();
// NOLINTEND

} // namespace web::http::details
