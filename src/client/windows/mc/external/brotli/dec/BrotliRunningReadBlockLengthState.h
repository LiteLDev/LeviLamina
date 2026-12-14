#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliRunningReadBlockLengthState : int {
    BROTLI_STATE_READ_BLOCK_LENGTH_NONE   = 0,
    BROTLI_STATE_READ_BLOCK_LENGTH_SUFFIX = 1,
};
