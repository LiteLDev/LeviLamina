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
    MouseButtonBinding(::std::string const&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MouseButtonBinding();
    // NOLINTEND
};
