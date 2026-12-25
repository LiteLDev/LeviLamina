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
    MCNAPI ~HttpRequest();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace NetherNet
