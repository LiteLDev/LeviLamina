#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::texturestreaming {

struct MipStatus {
public:
    // MipStatus inner types define
    enum class MipState : uchar {
        Evict  = 0,
        Upload = 1,
    };
};

} // namespace dragon::texturestreaming
