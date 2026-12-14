#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CompletedUsingItemPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    short mItemId;
    int   mItemUseMethod;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CompletedUsingItemPacketPayload() = default;

    CompletedUsingItemPacketPayload(short const, int const);
    // NOLINTEND
};
