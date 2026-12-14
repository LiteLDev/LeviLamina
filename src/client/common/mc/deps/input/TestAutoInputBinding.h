#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TestAutoInputBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string buttonName;
    int           actionValue;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TestAutoInputBinding(::std::string const&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TestAutoInputBinding();
    // NOLINTEND
};
