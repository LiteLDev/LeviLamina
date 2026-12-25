#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class PutLValueEnum : LL_PLATVAL_CA(int, uint){
    PUT_LVALUE_NOKEEP        = 0,
    PUT_LVALUE_NOKEEP_DEPTH  = 1,
    PUT_LVALUE_KEEP_TOP      = 2,
    PUT_LVALUE_KEEP_SECOND   = 3,
    PUT_LVALUE_NOKEEP_BOTTOM = 4,
};
