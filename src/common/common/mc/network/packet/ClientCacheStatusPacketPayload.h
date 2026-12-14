#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ClientCacheStatusPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    bool mEnabled;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientCacheStatusPacketPayload() = default;

    explicit ClientCacheStatusPacketPayload(bool);
    // NOLINTEND
};
