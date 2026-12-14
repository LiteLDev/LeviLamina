#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::ScriptModule {

enum class ScriptPrefabServiceInstanceInteractionEventType : int {
    Clicked      = 0,
    Moved        = 1,
    MoveRejected = 2,
};

}
