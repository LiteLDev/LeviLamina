#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class c_pass_type : LL_PLATVAL_SC(uint, int){
    main_pass     = 0,
    huff_opt_pass = 1,
    output_pass   = 2,
};
