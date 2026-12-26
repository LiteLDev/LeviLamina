#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

enum class RenderingTasksAvailableType : LL_PLATVAL_SC(uint, int){
    ViewReadyForRendering  = 0,
    RenderingSubSystemTask = 1,
};

}
