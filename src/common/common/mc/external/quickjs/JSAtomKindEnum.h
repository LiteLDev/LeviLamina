#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSAtomKindEnum : LL_PLATVAL_CA(int, uint){
    JS_ATOM_KIND_STRING  = 0,
    JS_ATOM_KIND_SYMBOL  = 1,
    JS_ATOM_KIND_PRIVATE = 2,
};
