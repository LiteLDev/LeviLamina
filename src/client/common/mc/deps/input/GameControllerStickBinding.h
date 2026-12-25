#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/enums/DirectionId.h"

struct GameControllerStickBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::DirectionId directionId;
    bool          invertX : 1;
    bool          invertY : 1;
    int           stickId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameControllerStickBinding(::DirectionId, int, bool, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameControllerStickBinding();
    // NOLINTEND
};
