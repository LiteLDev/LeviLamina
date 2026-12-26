#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class REExecStateEnum : LL_PLATVAL_CA(int, uint){
    Split             = 0,
    Lookahead         = 1,
    NegativeLookahead = 2,
    GreedyQuant       = 3,
};
