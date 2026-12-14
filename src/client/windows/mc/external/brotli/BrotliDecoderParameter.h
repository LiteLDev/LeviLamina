#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliDecoderParameter : int {
    BROTLI_DECODER_PARAM_DISABLE_RING_BUFFER_REALLOCATION = 0,
    BROTLI_DECODER_PARAM_LARGE_WINDOW                     = 1,
};
