#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet {

struct HttpRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string method;
    ::std::string path;
    ::std::string body;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~HttpRequest();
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
