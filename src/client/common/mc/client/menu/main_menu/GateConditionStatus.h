#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MainMenu {

enum class GateConditionStatus : uchar {
    Pending   = 0,
    Satisfied = 1,
    Blocking  = 2,
};

}
