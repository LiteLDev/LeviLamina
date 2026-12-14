#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSOverloadableOperatorEnum : int {
    JS_OVOP_ADD          = 0,
    JS_OVOP_SUB          = 1,
    JS_OVOP_MUL          = 2,
    JS_OVOP_DIV          = 3,
    JS_OVOP_MOD          = 4,
    JS_OVOP_POW          = 5,
    JS_OVOP_OR           = 6,
    JS_OVOP_AND          = 7,
    JS_OVOP_XOR          = 8,
    JS_OVOP_SHL          = 9,
    JS_OVOP_SAR          = 10,
    JS_OVOP_SHR          = 11,
    JS_OVOP_EQ           = 12,
    JS_OVOP_LESS         = 13,
    JS_OVOP_BINARY_COUNT = 14,
    JS_OVOP_POS          = 14,
    JS_OVOP_NEG          = 15,
    JS_OVOP_INC          = 16,
    JS_OVOP_DEC          = 17,
    JS_OVOP_NOT          = 18,
    JS_OVOP_COUNT        = 19,
};
