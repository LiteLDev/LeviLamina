#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d12 {

enum class BlasCompactionState : uint {
    SizeRequested      = 0,
    SizeRequestDone    = 1,
    CopyRequested      = 2,
    DestroyRequested   = 3,
    DestroyRequestDone = 4,
    Count              = 5,
};

}
