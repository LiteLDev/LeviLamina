#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ranges {

enum class cardinality : int64 {
    Infinite = -3,
    Unknown  = -2,
    Finite   = -1,
};

}
