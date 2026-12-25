#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace web {

class uri {
public:
    // uri inner types declare
    // clang-format off
    class components;
    // clang-format on

    // uri inner types define
    class components {
    public:
        // components inner types define
        enum class component : uint {
            user_info = 0,
            host      = 1,
            path      = 2,
            query     = 3,
            fragment  = 4,
            full_uri  = 5,
        };
    };
};

} // namespace web
