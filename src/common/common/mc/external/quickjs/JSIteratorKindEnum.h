#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSIteratorKindEnum : LL_PLATVAL_CA(int, uint){
    JS_ITERATOR_KIND_KEY           = 0,
    JS_ITERATOR_KIND_VALUE         = 1,
    JS_ITERATOR_KIND_KEY_AND_VALUE = 2,
};
