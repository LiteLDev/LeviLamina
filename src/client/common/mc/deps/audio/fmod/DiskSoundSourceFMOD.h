#pragma once

#include "mc/_HeaderOutputPredefine.h"

class DiskSoundSourceFMOD {
public:
    // DiskSoundSourceFMOD inner types define
    enum class State : int {
        Pending = 0,
        Ready   = 1,
        Failed  = 2,
    };
};
