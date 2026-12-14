#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

enum class RNS2Type : LL_PLATVAL_CA(int, uint){
    RNS2T_WINDOWS_STORE_8 = 0,
    RNS2T_PS3             = 1,
    RNS2T_PS4             = 2,
    RNS2T_CHROME          = 3,
    RNS2T_VITA            = 4,
    RNS2T_XBOX_360        = 5,
    RNS2T_XBOX_720        = 6,
    RNS2T_WINDOWS         = 7,
    RNS2T_LINUX           = 8,
};

}
