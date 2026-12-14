#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TouchConditionalGuiPassthroughBinding {
public:
    // member variables
    // NOLINTBEGIN
    uint          areaBindingName;
    ::std::string buttonName;
    uint          conditionBindingName;
    bool          consumeInput;
    // NOLINTEND
};
