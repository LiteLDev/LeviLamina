#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class PacketPriority : LL_PLATVAL_CA(int, uint){
    ImmediatePriority  = 0,
    HighPriority       = 1,
    MediumPriority     = 2,
    LowPriority        = 3,
    NumberOfPriorities = 4,
};
