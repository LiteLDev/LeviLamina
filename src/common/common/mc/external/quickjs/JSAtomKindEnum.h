#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSAtomKindEnum : LL_PLATVAL_CA(int, uint){
    String  = 0,
    Symbol  = 1,
    Private = 2,
};
