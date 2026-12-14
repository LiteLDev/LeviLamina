#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cll {

enum class Persistence : uint {
    PersistenceUnspecified = 0,
    PersistenceNormal      = 1,
    PersistenceCritical    = 2,
};

}
