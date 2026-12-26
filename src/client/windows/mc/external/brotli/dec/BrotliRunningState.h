#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliRunningState : int {
    Uninited                        = 0,
    LargeWindowBits                 = 1,
    Initialize                      = 2,
    MetablockBegin                  = 3,
    MetablockHeader                 = 4,
    MetablockHeader2                = 5,
    ContextModes                    = 6,
    CommandBegin                    = 7,
    CommandInner                    = 8,
    CommandPostDecodeLiterals       = 9,
    CommandPostWrapCopy             = 10,
    Uncompressed                    = 11,
    Metadata                        = 12,
    CommandInnerWrite               = 13,
    MetablockDone                   = 14,
    CommandPostWrite1               = 15,
    CommandPostWrite2               = 16,
    BeforeCompressedMetablockHeader = 17,
    HuffmanCode0                    = 18,
    HuffmanCode1                    = 19,
    HuffmanCode2                    = 20,
    HuffmanCode3                    = 21,
    ContextMap1                     = 22,
    ContextMap2                     = 23,
    TreeGroup                       = 24,
    BeforeCompressedMetablockBody   = 25,
    Done                            = 26,
};
