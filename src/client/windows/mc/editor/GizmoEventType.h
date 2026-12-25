#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

enum class GizmoEventType : int {
    Grabbed           = 0,
    Released          = 1,
    Transform         = 2,
    RotationGrabbed   = 3,
    RotationMoved     = 4,
    RotationReleased  = 5,
    RotationCancelled = 6,
    Selected          = 7,
    Deselected        = 8,
};

}
