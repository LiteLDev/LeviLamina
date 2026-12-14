#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Platform {

class UiMode {
public:
    // UiMode inner types define
    enum class Mode : int {
        Silent   = 0,
        Optional = 1,
        Required = 2,
    };

    enum class Provider : int {
        None   = 0,
        Local  = 1,
        Remote = 2,
        Os     = 3,
        Tcui   = 4,
    };
};

} // namespace Xal::Platform
