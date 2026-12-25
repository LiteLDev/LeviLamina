#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/enums/ButtonState.h"

// auto generated forward declare list
// clang-format off
class UIPropertyBag;
// clang-format on

struct ButtonScreenEventData {
public:
    // member variables
    // NOLINTBEGIN
    uint             id;
    uint             fromButtonId;
    ::ButtonState    previousState;
    ::ButtonState    state;
    bool             handleDeselection;
    bool             handleSelection;
    ::UIPropertyBag* properties;
    float            cursorPosition[2];
    bool             isInteracted;
    ::InputMode      inputMode;
    // NOLINTEND
};
