#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::streampacking {

enum class FieldGranularity : uchar {
    PerVertex   = 0,
    PerTriangle = 1,
    PerQuad     = 2,
    _count      = 3,
};

}
