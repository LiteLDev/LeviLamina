#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/basic_cstring_view.h"

namespace NetherNet {

struct HttpResponse {
public:
    // member variables
    // NOLINTBEGIN
    ushort                                                      statusCode;
    ::brstd::basic_cstring_view<char, ::std::char_traits<char>> statusText;
    ::brstd::basic_cstring_view<char, ::std::char_traits<char>> contentType;
    ::std::unordered_map<::std::string, ::std::string>          headers;
    ::std::string                                               body;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~HttpResponse();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace NetherNet
