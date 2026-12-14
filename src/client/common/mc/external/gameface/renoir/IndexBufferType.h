#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

enum class IndexBufferType : LL_PLATVAL_SC(uint, int){
    IBT_U8    = 0,
    IBT_U16   = 1,
    IBT_U32   = 2,
    IBT_Count = 3,
};

}
