#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class TStates_ : LL_PLATVAL_SC(uint, int){
    Unknown_State    = 0,
    Ascending_State  = 1,
    Descending_State = 2,
    Flat_State       = 3,
};
