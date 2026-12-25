#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

struct LecternUpdatePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    int        mPage;
    int        mTotalPages;
    ::BlockPos mPos;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LecternUpdatePacketPayload() = default;

    LecternUpdatePacketPayload(int, int, ::BlockPos);
    // NOLINTEND
};
