#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml::EventAction {

enum class Actions : LL_PLATVAL_SC(uint, int){
    ContinueHandling  = 0,
    InterruptHandling = 1,
};

}
