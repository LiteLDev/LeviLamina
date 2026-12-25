#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

struct OpenSignPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos mPos;
    bool       mIsFrontSide;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OpenSignPacketPayload() = default;

    OpenSignPacketPayload(::BlockPos const&, bool);
    // NOLINTEND
};
