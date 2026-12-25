#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ControlOption {
public:
    // member variables
    // NOLINTBEGIN
    uint mControlOptionId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ControlOption() = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ControlOption(::ControlOption const&) = default;

    explicit ControlOption(uint);

    ::ControlOption& operator=(::ControlOption const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ControlOption();
    // NOLINTEND
};
