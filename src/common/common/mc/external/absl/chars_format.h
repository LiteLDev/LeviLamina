#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

enum class chars_format : int {
    Scientific = 1,
    Fixed      = 2,
    Hex        = 4,
    General    = 3,
};

}
