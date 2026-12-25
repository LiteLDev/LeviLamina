#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TickingAreasLoadStatusPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    bool mWaitingForPreload;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TickingAreasLoadStatusPacketPayload() = default;

    explicit TickingAreasLoadStatusPacketPayload(bool);
    // NOLINTEND
};
