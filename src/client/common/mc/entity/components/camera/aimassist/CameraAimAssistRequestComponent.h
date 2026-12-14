#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CameraAimAssistRequestComponent {
public:
    // CameraAimAssistRequestComponent inner types define
    enum class Instruction : uchar {
        Clear = 0,
        Set   = 1,
    };
};
