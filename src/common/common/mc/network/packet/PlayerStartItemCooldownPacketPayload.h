#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PlayerStartItemCooldownPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mItemCategory;
    int           mDurationTicks;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerStartItemCooldownPacketPayload() = default;

    PlayerStartItemCooldownPacketPayload(::std::string const&, int);
    // NOLINTEND
};
