#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSCFunctionEnum : LL_PLATVAL_CA(int, uint){
    JS_CFUNC_generic                   = 0,
    JS_CFUNC_generic_magic             = 1,
    JS_CFUNC_constructor               = 2,
    JS_CFUNC_constructor_magic         = 3,
    JS_CFUNC_constructor_or_func       = 4,
    JS_CFUNC_constructor_or_func_magic = 5,
    JS_CFUNC_f_f                       = 6,
    JS_CFUNC_f_f_f                     = 7,
    JS_CFUNC_getter                    = 8,
    JS_CFUNC_setter                    = 9,
    JS_CFUNC_getter_magic              = 10,
    JS_CFUNC_setter_magic              = 11,
    JS_CFUNC_iterator_next             = 12,
};
