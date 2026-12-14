#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ranges::detail {

struct ignore_t {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    ignore_t() = default;
    // NOLINTEND
};

} // namespace ranges::detail
