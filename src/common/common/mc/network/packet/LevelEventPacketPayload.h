#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/LevelEvent.h"

struct LevelEventPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    int    mEventId;
    ::Vec3 mPos;
    int    mData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelEventPacketPayload() = default;

    LevelEventPacketPayload(::SharedTypes::Legacy::LevelEvent, ::Vec3 const&, int);

    LevelEventPacketPayload(::SharedTypes::Legacy::LevelEvent, float, float, float, int);
    // NOLINTEND
};
