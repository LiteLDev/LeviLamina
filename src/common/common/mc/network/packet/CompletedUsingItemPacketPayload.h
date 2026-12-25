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

#if !defined(LL_PLAT_A)
    CompletedUsingItemPacketPayload(short, int);
#endif

#if defined(LL_PLAT_A)
    CompletedUsingItemPacketPayload(short const, int const);
#endif
    // NOLINTEND
};
