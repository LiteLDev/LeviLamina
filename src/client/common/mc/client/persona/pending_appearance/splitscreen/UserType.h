#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace splitscreen {

enum class UserType : LL_PLATVAL_SC(uint, int){
    XUID          = 0,
    SPLITSCREENID = 1,
    INVALID       = 2,
};

}
