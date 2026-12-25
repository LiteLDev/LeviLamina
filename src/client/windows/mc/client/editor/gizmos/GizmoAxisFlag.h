#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

enum class GizmoAxisFlag : int {
    AXIS_NONE = 0,
    AXIS_X    = 1,
    AXIS_Y    = 2,
    AXIS_Z    = 4,
    AXIS_XY   = 3,
    AXIS_XZ   = 5,
    AXIS_YZ   = 6,
    AXIS_XYZ  = 7,
};

}
