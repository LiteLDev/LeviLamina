#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class EyeRenderingModeBit : LL_PLATVAL_SC(uint64, uint){
    Unspecified          = 0,
    MonoEye              = 1,
    MonoFlat             = 2,
    MonoUI               = 4,
    AllEyeRenderingModes = 7,
};
