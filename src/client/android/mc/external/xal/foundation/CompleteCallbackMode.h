#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal {

enum class CompleteCallbackMode : int {
    Background = 0,
    Foreground = 1,
    Immediate  = 2,
};

}
