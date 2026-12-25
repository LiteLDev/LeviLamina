#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

enum class StructureSource : int {
    BP            = 0,
    EditorProject = 1,
    File          = 2,
    Level         = 3,
    Count         = 4,
};

}
