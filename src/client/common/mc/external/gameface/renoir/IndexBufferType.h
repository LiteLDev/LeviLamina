#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

enum class IndexBufferType : LL_PLATVAL_SC(uint, int){
    U8    = 0,
    U16   = 1,
    U32   = 2,
    Count = 3,
};

}
