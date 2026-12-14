#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/ControlOption.h"

class BoolControlOption : public ::ControlOption {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(bool)> mBoolSetter;
    ::std::function<bool()>     mBoolGetter;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BoolControlOption(::BoolControlOption const&) = default;

    BoolControlOption(uint, ::std::function<void(bool)>, ::std::function<bool()>);

    ::BoolControlOption& operator=(::BoolControlOption const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BoolControlOption();
    // NOLINTEND
};
