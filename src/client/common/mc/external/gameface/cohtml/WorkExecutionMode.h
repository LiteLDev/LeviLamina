#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

enum class WorkExecutionMode : LL_PLATVAL_SC(uint, int){
    WEM_UntilQueueEmpty = 0,
    WEM_UntilQuit       = 1,
};

}
