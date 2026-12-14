#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Threading {

enum class AsyncStatus : LL_PLATVAL_CA(int, uint){
    Started   = 0,
    Completed = 1,
    Canceled  = 2,
    Error     = 3,
};

}
