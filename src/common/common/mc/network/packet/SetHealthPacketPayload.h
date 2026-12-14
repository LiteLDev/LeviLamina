#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SetHealthPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    int mHealth;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetHealthPacketPayload() = default;

    explicit SetHealthPacketPayload(int);
    // NOLINTEND
};
