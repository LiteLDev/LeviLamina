#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Identity::_TokenRefreshState {

enum class Enum : LL_PLATVAL_CA(int, uint){
    NoAction = 0,
    Refresh  = 1,
    Failed   = 2,
};

}
