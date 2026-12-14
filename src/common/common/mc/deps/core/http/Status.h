#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/StatusCode.h"

namespace Bedrock::Http {

class Status {
public:
    // member variables
    // NOLINTBEGIN
    uint              mValue;
    ::std::error_code mError;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Status() = default;

    explicit Status(::std::error_code);

    explicit Status(::Bedrock::Http::StatusCode);

    explicit Status(int);
    // NOLINTEND
};

} // namespace Bedrock::Http
