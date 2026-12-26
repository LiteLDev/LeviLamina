#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliRunningReadBlockLengthState : int {
    None   = 0,
    Suffix = 1,
};
