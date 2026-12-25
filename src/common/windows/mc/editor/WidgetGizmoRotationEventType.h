#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Widgets {

enum class WidgetGizmoRotationEventType : int {
    Grabbed   = 0,
    Moved     = 1,
    Released  = 2,
    Cancelled = 3,
};

}
