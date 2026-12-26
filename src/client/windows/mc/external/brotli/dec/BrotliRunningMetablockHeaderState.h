#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliRunningMetablockHeaderState : int {
    None         = 0,
    Empty        = 1,
    Nibbles      = 2,
    Size         = 3,
    Uncompressed = 4,
    Reserved     = 5,
    Bytes        = 6,
    Metadata     = 7,
};
