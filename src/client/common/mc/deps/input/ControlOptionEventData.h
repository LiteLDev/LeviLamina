#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ControlOptionEventData {
public:
    // member variables
    // NOLINTBEGIN
    uint id;
    bool active;
    bool otherConfigsExistInThisCategory;
    int  numberOfActiveConfigs;
    // NOLINTEND
};
