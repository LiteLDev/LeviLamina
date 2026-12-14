#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml::InputEventPhase {

enum class PhaseType : LL_PLATVAL_SC(uint, int){
    NONE            = 0,
    CAPTURING_PHASE = 1,
    AT_TARGET       = 2,
    BUBBLING_PHASE  = 3,
};

}
