#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BCTagEnum : LL_PLATVAL_CA(int, uint){
    BC_TAG_NULL                = 1,
    BC_TAG_UNDEFINED           = 2,
    BC_TAG_BOOL_FALSE          = 3,
    BC_TAG_BOOL_TRUE           = 4,
    BC_TAG_INT32               = 5,
    BC_TAG_FLOAT64             = 6,
    BC_TAG_STRING              = 7,
    BC_TAG_OBJECT              = 8,
    BC_TAG_ARRAY               = 9,
    BC_TAG_BIG_INT             = 10,
    BC_TAG_TEMPLATE_OBJECT     = 11,
    BC_TAG_FUNCTION_BYTECODE   = 12,
    BC_TAG_MODULE              = 13,
    BC_TAG_TYPED_ARRAY         = 14,
    BC_TAG_ARRAY_BUFFER        = 15,
    BC_TAG_SHARED_ARRAY_BUFFER = 16,
    BC_TAG_DATE                = 17,
    BC_TAG_OBJECT_VALUE        = 18,
    BC_TAG_OBJECT_REFERENCE    = 19,
};
