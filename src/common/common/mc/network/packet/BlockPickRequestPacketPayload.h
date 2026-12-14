#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

struct BlockPickRequestPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos mPos;
    bool       mWithData;
    uchar      mMaxSlots;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockPickRequestPacketPayload() = default;

    BlockPickRequestPacketPayload(::BlockPos const&, bool const&, uchar const&);
    // NOLINTEND
};
