#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth {

class AuthConfig {
public:
    // AuthConfig inner types define
    enum class Environment : int {
        Production = 0,
        Dnet       = 1,
    };
};

} // namespace Xal::Auth
