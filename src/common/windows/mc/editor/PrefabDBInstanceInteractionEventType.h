#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Prefabs {

enum class PrefabDBInstanceInteractionEventType : int {
    Clicked      = 0,
    Moved        = 1,
    MoveRejected = 2,
};

}
