#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/enums/FocusImpact.h"

struct KeyboardKeyBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string buttonName;
    int           keyNum;
    ::FocusImpact focusImpact;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    KeyboardKeyBinding(::std::string_view buttonName, int keyNum, ::FocusImpact focusImpact)
    : buttonName(buttonName),
      keyNum(keyNum),
      focusImpact(focusImpact) {}
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    KeyboardKeyBinding() = default;
    // NOLINTEND
};
