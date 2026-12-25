#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

enum class ImageOrigin : LL_PLATVAL_SC(uint, int){
    TopLeft    = 0,
    BottomLeft = 1,
    Default    = 2,
};

}
