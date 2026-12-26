#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliRunningHuffmanState : int {
    None          = 0,
    SimpleSize    = 1,
    SimpleRead    = 2,
    SimpleBuild   = 3,
    Complex       = 4,
    LengthSymbols = 5,
};
