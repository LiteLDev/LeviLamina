#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliRunningDecodeUint8State : int {
    None  = 0,
    Short = 1,
    Long  = 2,
};
