#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

enum class RNS2Type : LL_PLATVAL_CA(int, uint){
    WindowsStore8 = 0,
    Ps3           = 1,
    Ps4           = 2,
    Chrome        = 3,
    Vita          = 4,
    Xbox360       = 5,
    Xbox720       = 6,
    Windows       = 7,
    Linux         = 8,
};

}
