#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

enum class WorkExecutionMode : LL_PLATVAL_SC(uint, int){
    UntilQueueEmpty = 0,
    UntilQuit       = 1,
};

}
