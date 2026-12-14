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
#if defined(LL_PLAT_A)
    MCNAPI ~HttpResponse();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace NetherNet
