#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet {

struct HttpResponse {
public:
    // member variables
    // NOLINTBEGIN
    ushort                                             statusCode;
    ::ll::UntypedStorage<8, 16>                        statusText;
    ::ll::UntypedStorage<8, 16>                        contentType;
    ::std::unordered_map<::std::string, ::std::string> headers;
    ::std::string                                      body;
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
