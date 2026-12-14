#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliRunningHuffmanState : int {
    BROTLI_STATE_HUFFMAN_NONE           = 0,
    BROTLI_STATE_HUFFMAN_SIMPLE_SIZE    = 1,
    BROTLI_STATE_HUFFMAN_SIMPLE_READ    = 2,
    BROTLI_STATE_HUFFMAN_SIMPLE_BUILD   = 3,
    BROTLI_STATE_HUFFMAN_COMPLEX        = 4,
    BROTLI_STATE_HUFFMAN_LENGTH_SYMBOLS = 5,
};
