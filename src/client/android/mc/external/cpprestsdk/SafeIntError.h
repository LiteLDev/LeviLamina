#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace msl::safeint3 {

enum class SafeIntError : uint {
    SafeIntNoError            = 0,
    SafeIntArithmeticOverflow = 1,
    SafeIntDivideByZero       = 2,
};

}
