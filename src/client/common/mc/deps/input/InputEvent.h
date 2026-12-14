#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/InputEventData.h"
#include "mc/deps/input/enums/FocusImpact.h"
#include "mc/deps/input/enums/InputEventType.h"

struct InputEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::InputEventType type;
    ::FocusImpact    focusImpact;
    ::InputEventData data;
    int              controllerId;
    bool             inputClearingEvent;
    // NOLINTEND
};
