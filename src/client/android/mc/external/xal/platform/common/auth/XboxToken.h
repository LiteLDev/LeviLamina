#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth {

class XboxToken {
public:
    // XboxToken inner types define
    enum class IdentityType : int {
        Xtoken   = 0,
        Dtoken   = 1,
        Ttoken   = 2,
        Utoken   = 3,
        DUXtoken = 4,
    };
};

} // namespace Xal::Auth
