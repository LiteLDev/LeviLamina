#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cll {

enum class Sensitivity : uint {
    SensitivityUnspecified = 1u << 0,
    SensitivityNone        = 0,
    SensitivityMark        = 1u << 19,
    SensitivityHash        = 1u << 20,
    SensitivityDrop        = 1u << 21,
};

}
