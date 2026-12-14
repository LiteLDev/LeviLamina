#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Json {

enum class ValueType : char {
    nullValue    = 0,
    intValue     = 1,
    uintValue    = 2,
    realValue    = 3,
    stringValue  = 4,
    booleanValue = 5,
    arrayValue   = 6,
    objectValue  = 7,
};

}
