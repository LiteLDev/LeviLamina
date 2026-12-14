#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/enums/DirectionId.h"

struct GameControllerStickToButtonBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::DirectionId directionId;
    int           stickId;
    ::std::string buttonName;
    bool          exclusive;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameControllerStickToButtonBinding(::DirectionId, int, ::std::string const&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameControllerStickToButtonBinding();
    // NOLINTEND
};
