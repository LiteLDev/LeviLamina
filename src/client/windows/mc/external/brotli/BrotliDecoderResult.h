#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliDecoderResult : int {
    Error           = 0,
    Success         = 1,
    NeedsMoreInput  = 2,
    NeedsMoreOutput = 3,
};
