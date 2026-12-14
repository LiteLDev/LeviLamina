#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliRunningContextMapState : int {
    BROTLI_STATE_CONTEXT_MAP_NONE        = 0,
    BROTLI_STATE_CONTEXT_MAP_READ_PREFIX = 1,
    BROTLI_STATE_CONTEXT_MAP_HUFFMAN     = 2,
    BROTLI_STATE_CONTEXT_MAP_DECODE      = 3,
    BROTLI_STATE_CONTEXT_MAP_TRANSFORM   = 4,
};
