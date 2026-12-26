#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace pplx::details {

struct _Task_impl_base {
public:
    // _Task_impl_base inner types define
    enum class _TaskInternalState : uint {
        Created       = 0,
        Started       = 1,
        PendingCancel = 2,
        Completed     = 3,
        Canceled      = 4,
    };
};

} // namespace pplx::details
