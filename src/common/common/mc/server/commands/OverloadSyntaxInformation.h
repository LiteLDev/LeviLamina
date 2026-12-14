#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct OverloadSyntaxInformation {
public:
    // OverloadSyntaxInformation inner types define
    using CursorPos = uint;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string text;
    uint          start;
    uint          length;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI OverloadSyntaxInformation(::std::string const& _text, uint _start, uint _end);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OverloadSyntaxInformation();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& _text, uint _start, uint _end);
    // NOLINTEND
};
