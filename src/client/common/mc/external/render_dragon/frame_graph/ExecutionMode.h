#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::framegraph::detail {

enum class ExecutionMode : int {
    Deferred = 0,
    Native   = 1,
};

}
