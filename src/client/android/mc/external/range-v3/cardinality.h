#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ranges {

enum class cardinality : int64 {
    infinite = -3,
    unknown  = -2,
    finite   = -1,
};

}
