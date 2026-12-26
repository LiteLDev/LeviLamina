#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::framegraph {

enum class ErrorResult : int {
    UnsupportedDependency           = 0,
    InvalidFramebufferConfiguration = 1,
    InvalidTransientResource        = 2,
    InvalidMaterialConfiguration    = 3,
    NoStartingPoint                 = 4,
    CannotMakeBackingResource       = 5,
    CircularDependency              = 6,
};

}
