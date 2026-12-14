#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace web::details { struct uri_components; }
// clang-format on

namespace web::details::uri_parser {

// functions
// NOLINTBEGIN
MCNAPI bool is_authority_character(int c);

MCNAPI bool is_path_character(int c);

MCNAPI bool is_user_info_character(int c);

MCNAPI bool inner_parse(
    char const*  encoded,
    char const** scheme_begin,
    char const** scheme_end,
    char const** uinfo_begin,
    char const** uinfo_end,
    char const** host_begin,
    char const** host_end,
    int*         port,
    char const** path_begin,
    char const** path_end,
    char const** query_begin,
    char const** query_end,
    char const** fragment_begin,
    char const** fragment_end
);

MCNAPI bool parse(::std::string const& encoded_string, ::web::details::uri_components& components);

MCNAPI bool validate(::std::string const& encoded_string);
// NOLINTEND

} // namespace web::details::uri_parser
