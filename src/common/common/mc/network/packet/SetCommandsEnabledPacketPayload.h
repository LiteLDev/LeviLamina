#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SetCommandsEnabledPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    bool mCommandsEnabled;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetCommandsEnabledPacketPayload() = default;

    explicit SetCommandsEnabledPacketPayload(bool);
    // NOLINTEND
};
