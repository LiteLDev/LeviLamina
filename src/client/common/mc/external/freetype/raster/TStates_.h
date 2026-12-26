#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class TStates_ : LL_PLATVAL_SC(uint, int){
    UnknownState    = 0,
    AscendingState  = 1,
    DescendingState = 2,
    FlatState       = 3,
};
