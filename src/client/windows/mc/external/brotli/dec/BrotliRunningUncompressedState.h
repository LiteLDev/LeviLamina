#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliRunningUncompressedState : int {
    None  = 0,
    Write = 1,
};
