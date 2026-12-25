#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct GameControllerTriggerBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string buttonName;
    int           triggerId;
    float         triggerThreshold;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameControllerTriggerBinding(::std::string const&, int, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameControllerTriggerBinding();
    // NOLINTEND
};
