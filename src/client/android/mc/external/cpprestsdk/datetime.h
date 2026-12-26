#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace utility {

class datetime {
public:
    // datetime inner types define
    enum class date_format : uint {
        Rfc1123 = 0,
        Iso8601 = 1,
    };
};

} // namespace utility
