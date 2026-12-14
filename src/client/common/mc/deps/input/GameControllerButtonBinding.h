#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct GameControllerButtonBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string buttonName;
    int           buttonNum;
    float         repeatInterval;
    bool          exclusive;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameControllerButtonBinding(::std::string const&, int, bool, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameControllerButtonBinding();
    // NOLINTEND
};
