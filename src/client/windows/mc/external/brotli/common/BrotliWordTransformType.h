#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliWordTransformType : int {
    TransformIdentity       = 0,
    TransformOmitLast1      = 1,
    TransformOmitLast2      = 2,
    TransformOmitLast3      = 3,
    TransformOmitLast4      = 4,
    TransformOmitLast5      = 5,
    TransformOmitLast6      = 6,
    TransformOmitLast7      = 7,
    TransformOmitLast8      = 8,
    TransformOmitLast9      = 9,
    TransformUppercaseFirst = 10,
    TransformUppercaseAll   = 11,
    TransformOmitFirst1     = 12,
    TransformOmitFirst2     = 13,
    TransformOmitFirst3     = 14,
    TransformOmitFirst4     = 15,
    TransformOmitFirst5     = 16,
    TransformOmitFirst6     = 17,
    TransformOmitFirst7     = 18,
    TransformOmitFirst8     = 19,
    TransformOmitFirst9     = 20,
    TransformShiftFirst     = 21,
    TransformShiftAll       = 22,
    NumTransformTypes       = 23,
};
