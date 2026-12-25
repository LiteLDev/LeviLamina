#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

struct ServerPlayerPostMovePositionPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mPos;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerPlayerPostMovePositionPacketPayload() = default;

    explicit ServerPlayerPostMovePositionPacketPayload(::Vec3 const&);
    // NOLINTEND
};
