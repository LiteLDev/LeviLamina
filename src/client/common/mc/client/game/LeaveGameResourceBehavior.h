#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class LeaveGameResourceBehavior : int {
    LoadOutOfGameStack                   = 0,
    PreserveCurrentStackForImmediateJoin = 1,
};
