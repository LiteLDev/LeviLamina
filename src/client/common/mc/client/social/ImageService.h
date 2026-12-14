#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

class ImageService {
public:
    // ImageService inner types define
    enum class image_priority : int {
        Normal = 0,
        High   = 1,
    };

    enum class image_size : int {
        Full   = 0,
        Small  = 1,
        Medium = 2,
        Large  = 3,
    };
};

} // namespace Social
