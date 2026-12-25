#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Detail {

class OperationBaseInvariant : public ::ll::UntypedStorage<4, 4> {
public:
    // OperationBaseInvariant inner types define
    enum class State : int {
        Pending   = 0,
        Running   = 1,
        Succeeded = 2,
        Failed    = 3,
    };
};

} // namespace Xal::Detail
