#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSIteratorKindEnum : LL_PLATVAL_CA(int, uint){
    Key         = 0,
    Value       = 1,
    KeyAndValue = 2,
};
