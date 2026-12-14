#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ranges::detail {

enum class box_compress : int {
    none     = 0,
    ebo      = 1,
    coalesce = 2,
};

}
