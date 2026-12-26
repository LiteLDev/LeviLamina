#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

enum class GizmoAxisFlag : int {
    None = 0,
    X    = 1,
    Y    = 2,
    Z    = 4,
    Xy   = 3,
    Xz   = 5,
    Yz   = 6,
    Xyz  = 7,
};

}
