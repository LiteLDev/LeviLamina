#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::ScriptModule {

enum class ScriptWidgetGizmoRotationEventType : int {
    Grabbed   = 0,
    Moved     = 1,
    Released  = 2,
    Cancelled = 3,
};

}
