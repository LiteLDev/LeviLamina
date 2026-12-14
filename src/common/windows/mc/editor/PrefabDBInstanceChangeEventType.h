#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Prefabs {

enum class PrefabDBInstanceChangeEventType : int {
    Created = 0,
    Updated = 1,
    Deleted = 2,
};

}
