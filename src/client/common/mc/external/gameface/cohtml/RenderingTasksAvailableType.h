#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

enum class RenderingTasksAvailableType : LL_PLATVAL_SC(uint, int){
    RTA_ViewReadyForRendering  = 0,
    RTA_RenderingSubSystemTask = 1,
};

}
