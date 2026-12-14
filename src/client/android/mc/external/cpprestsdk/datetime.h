#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace utility {

class datetime {
public:
    // datetime inner types define
    enum class date_format : uint {
        RFC_1123 = 0,
        ISO_8601 = 1,
    };
};

} // namespace utility
