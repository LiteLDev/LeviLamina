#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace splitscreen {

enum class UserType : LL_PLATVAL_SC(uint, int){
    Xuid          = 0,
    Splitscreenid = 1,
    Invalid       = 2,
};

}
