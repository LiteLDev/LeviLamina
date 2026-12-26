#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliDecoderParameter : int {
    DisableRingBufferReallocation = 0,
    LargeWindow                   = 1,
};
