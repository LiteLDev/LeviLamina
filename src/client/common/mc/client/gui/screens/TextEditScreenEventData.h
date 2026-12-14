#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/TextCharEventResult.h"

// auto generated forward declare list
// clang-format off
class UIPropertyBag;
// clang-format on

struct TextEditScreenEventData {
public:
    // member variables
    // NOLINTBEGIN
    uint                  id;
    int                   index;
    bool                  finished;
    ::UIPropertyBag*      properties;
    ::TextCharEventResult result;
    bool                  hasSelectedTextBox;
    // NOLINTEND
};
