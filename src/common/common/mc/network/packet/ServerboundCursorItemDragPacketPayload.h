#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/CursorItemDragState.h"

struct ServerboundCursorItemDragPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::CursorItemDragState mState;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerboundCursorItemDragPacketPayload() = default;

    explicit ServerboundCursorItemDragPacketPayload(::CursorItemDragState);
    // NOLINTEND
};
