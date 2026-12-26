#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class c_pass_type : LL_PLATVAL_SC(uint, int){
    MainPass    = 0,
    HuffOptPass = 1,
    OutputPass  = 2,
};
