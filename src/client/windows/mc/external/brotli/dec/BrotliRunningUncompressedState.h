#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliRunningUncompressedState : int {
    BROTLI_STATE_UNCOMPRESSED_NONE  = 0,
    BROTLI_STATE_UNCOMPRESSED_WRITE = 1,
};
