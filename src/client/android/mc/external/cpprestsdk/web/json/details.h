#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace web::json::details { class json_error_category_impl; }
// clang-format on

namespace web::json::details {

// functions
// NOLINTBEGIN
MCNAPI ::web::json::details::json_error_category_impl const& json_error_category();

MCNAPI void format_string(::std::string const& key, ::std::string& str);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI bool& g_keep_json_object_unsorted();
// NOLINTEND

} // namespace web::json::details
