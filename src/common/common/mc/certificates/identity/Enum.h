#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Identity::_TokenRefreshState {

enum class Enum : LL_PLATVAL_CA(int, uint){
    NO_ACTION = 0,
    REFRESH   = 1,
    FAILED    = 2,
};

}
