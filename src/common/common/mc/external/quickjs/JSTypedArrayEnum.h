#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSTypedArrayEnum : LL_PLATVAL_CA(int, uint){
    Uint8c    = 0,
    Int8      = 1,
    Uint8     = 2,
    Int16     = 3,
    Uint16    = 4,
    Int32     = 5,
    Uint32    = 6,
    BigInt64  = 7,
    BigUint64 = 8,
    Float32   = 9,
    Float64   = 10,
};
