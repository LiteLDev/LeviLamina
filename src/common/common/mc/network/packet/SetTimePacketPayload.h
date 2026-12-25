#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SetTimePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    int mTime;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetTimePacketPayload() = default;

    explicit SetTimePacketPayload(int);
    // NOLINTEND
};
