#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ranges::detail {

enum class box_compress : int {
    None     = 0,
    Ebo      = 1,
    Coalesce = 2,
};

}
