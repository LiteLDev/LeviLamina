#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace pplx {

enum class task_group_status : uint {
    not_complete = 0,
    completed    = 1,
    canceled     = 2,
};

}
