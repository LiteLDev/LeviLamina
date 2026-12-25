#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct NetworkPermissions {
public:
    // member variables
    // NOLINTBEGIN
    bool serverAuthSoundEnabled;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NetworkPermissions() = default;

    explicit NetworkPermissions(bool);
    // NOLINTEND
};
