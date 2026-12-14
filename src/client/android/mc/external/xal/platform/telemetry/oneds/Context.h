#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Telemetry {

class Context : public ::ll::UntypedStorage<8, 8> {
public:
    // Context inner types define
    enum class Step : int {
        Pending  = 0,
        Running  = 1,
        Done     = 2,
        Canceled = 3,
        Failed   = 4,
    };
};

} // namespace Xal::Telemetry
