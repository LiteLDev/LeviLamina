#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/ui/DataDrivenScreenClosedReason.h"

struct ServerboundDataDrivenScreenClosedPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    uint                           mFormId;
    ::DataDrivenScreenClosedReason mCloseReason;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerboundDataDrivenScreenClosedPacketPayload() = default;

    ServerboundDataDrivenScreenClosedPacketPayload(uint, ::DataDrivenScreenClosedReason);
    // NOLINTEND
};
