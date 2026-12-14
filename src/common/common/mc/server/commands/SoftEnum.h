#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace commands {

struct SoftEnum {
public:
    // member variables
    // NOLINTBEGIN
    char const* name;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SoftEnum(char const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SoftEnum();
    // NOLINTEND
};

} // namespace commands
