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
            UserInfo = 0,
            Host     = 1,
            Path     = 2,
            Query    = 3,
            Fragment = 4,
            FullUri  = 5,
        };
    };
};

} // namespace web
