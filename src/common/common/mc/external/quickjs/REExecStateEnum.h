#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class REExecStateEnum : LL_PLATVAL_CA(int, uint){
    RE_EXEC_STATE_SPLIT              = 0,
    RE_EXEC_STATE_LOOKAHEAD          = 1,
    RE_EXEC_STATE_NEGATIVE_LOOKAHEAD = 2,
    RE_EXEC_STATE_GREEDY_QUANT       = 3,
};
