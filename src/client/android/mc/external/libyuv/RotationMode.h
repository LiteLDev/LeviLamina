#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class RotationMode : uint {
    kRotate0                = 0,
    kRotate90               = 90,
    kRotate180              = 180,
    kRotate270              = 270,
    kRotateNone             = 0,
    kRotateClockwise        = 90,
    kRotateCounterClockwise = 270,
};
