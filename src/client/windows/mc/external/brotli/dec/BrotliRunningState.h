#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliRunningState : int {
    BROTLI_STATE_UNINITED                           = 0,
    BROTLI_STATE_LARGE_WINDOW_BITS                  = 1,
    BROTLI_STATE_INITIALIZE                         = 2,
    BROTLI_STATE_METABLOCK_BEGIN                    = 3,
    BROTLI_STATE_METABLOCK_HEADER                   = 4,
    BROTLI_STATE_METABLOCK_HEADER_2                 = 5,
    BROTLI_STATE_CONTEXT_MODES                      = 6,
    BROTLI_STATE_COMMAND_BEGIN                      = 7,
    BROTLI_STATE_COMMAND_INNER                      = 8,
    BROTLI_STATE_COMMAND_POST_DECODE_LITERALS       = 9,
    BROTLI_STATE_COMMAND_POST_WRAP_COPY             = 10,
    BROTLI_STATE_UNCOMPRESSED                       = 11,
    BROTLI_STATE_METADATA                           = 12,
    BROTLI_STATE_COMMAND_INNER_WRITE                = 13,
    BROTLI_STATE_METABLOCK_DONE                     = 14,
    BROTLI_STATE_COMMAND_POST_WRITE_1               = 15,
    BROTLI_STATE_COMMAND_POST_WRITE_2               = 16,
    BROTLI_STATE_BEFORE_COMPRESSED_METABLOCK_HEADER = 17,
    BROTLI_STATE_HUFFMAN_CODE_0                     = 18,
    BROTLI_STATE_HUFFMAN_CODE_1                     = 19,
    BROTLI_STATE_HUFFMAN_CODE_2                     = 20,
    BROTLI_STATE_HUFFMAN_CODE_3                     = 21,
    BROTLI_STATE_CONTEXT_MAP_1                      = 22,
    BROTLI_STATE_CONTEXT_MAP_2                      = 23,
    BROTLI_STATE_TREE_GROUP                         = 24,
    BROTLI_STATE_BEFORE_COMPRESSED_METABLOCK_BODY   = 25,
    BROTLI_STATE_DONE                               = 26,
};
