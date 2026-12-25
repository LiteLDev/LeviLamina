#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MainMenu {

enum class GateState : uchar {
    Idle    = 0,
    Waiting = 1,
    Open    = 2,
};

}
