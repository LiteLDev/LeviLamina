#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

enum class GizmoHandleType : int {
    Translate = 1 << 0,
    Scale     = 1 << 1,
    Rotate    = 1 << 2,
    Any       = 1 << 3,
    All       = Translate | Scale | Rotate | Any,
};

}
