#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace pplx {

enum class task_group_status : uint {
    NotComplete = 0,
    Completed   = 1,
    Canceled    = 2,
};

}
