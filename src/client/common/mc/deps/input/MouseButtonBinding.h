#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct MouseButtonBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string buttonName;
    int           buttonNum;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MouseButtonBinding(::std::string const& buttonName, int buttonNum) : buttonName(buttonName), buttonNum(buttonNum) {}
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MouseButtonBinding() = default;
    // NOLINTEND
};
