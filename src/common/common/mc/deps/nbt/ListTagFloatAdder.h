#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ListTag;
// clang-format on

class ListTagFloatAdder {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::ListTag> mTag;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::ListTagFloatAdder& operator()(float f);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ListTagFloatAdder() = default;

    explicit ListTagFloatAdder(::std::unique_ptr<::ListTag>);

    explicit ListTagFloatAdder(float);
    // NOLINTEND
};
