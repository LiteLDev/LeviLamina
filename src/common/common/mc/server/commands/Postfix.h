#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace commands {

struct Postfix {
public:
    // member variables
    // NOLINTBEGIN
    char const* postfix;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit Postfix(char const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Postfix();
    // NOLINTEND
};

} // namespace commands
