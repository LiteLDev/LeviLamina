#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace web::http {

// functions
// NOLINTBEGIN
MCNAPI bool is_content_type_json(::std::string const& content_type);

MCNAPI bool is_content_type_textual(::std::string const& content_type);

MCNAPI void
parse_content_type_and_charset(::std::string const& content_type, ::std::string& content, ::std::string& charset);
// NOLINTEND

} // namespace web::http
