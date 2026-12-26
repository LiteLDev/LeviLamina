#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class RotationMode : uint {
    KRotate0                = 0,
    KRotate90               = 90,
    KRotate180              = 180,
    KRotate270              = 270,
    KRotateNone             = 0,
    KRotateClockwise        = 90,
    KRotateCounterClockwise = 270,
};
