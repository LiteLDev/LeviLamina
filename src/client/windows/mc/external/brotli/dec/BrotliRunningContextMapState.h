#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliRunningContextMapState : int {
    None       = 0,
    ReadPrefix = 1,
    Huffman    = 2,
    Decode     = 3,
    Transform  = 4,
};
