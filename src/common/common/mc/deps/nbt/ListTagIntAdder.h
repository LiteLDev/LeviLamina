#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ListTag;
// clang-format on

class ListTagIntAdder {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::ListTag> mTag;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::ListTagIntAdder& operator()(int i);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ListTagIntAdder() = default;

    explicit ListTagIntAdder(::std::unique_ptr<::ListTag>);

    explicit ListTagIntAdder(int);
    // NOLINTEND
};
