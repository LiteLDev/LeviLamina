#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

enum class chars_format : int {
    scientific = 1,
    fixed      = 2,
    hex        = 4,
    general    = 3,
};

}
