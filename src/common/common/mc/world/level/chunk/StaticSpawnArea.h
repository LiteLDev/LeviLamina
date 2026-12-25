#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace br {

struct StaticSpawnArea {
public:
    static constexpr std::size_t page_size = 32;

public:
    // member variables
    // NOLINTBEGIN
    int offset;
    // NOLINTEND
};

} // namespace br
