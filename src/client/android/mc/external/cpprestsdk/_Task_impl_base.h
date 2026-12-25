#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace pplx::details {

struct _Task_impl_base {
public:
    // _Task_impl_base inner types define
    enum class _TaskInternalState : uint {
        _Created       = 0,
        _Started       = 1,
        _PendingCancel = 2,
        _Completed     = 3,
        _Canceled      = 4,
    };
};

} // namespace pplx::details
