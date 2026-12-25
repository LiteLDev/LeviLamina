#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::StructureDataCache {

enum class ClientItemChangeEventType : int {
    Added    = 0,
    Updated  = 1,
    Removed  = 2,
    NotFound = 3,
};

}
