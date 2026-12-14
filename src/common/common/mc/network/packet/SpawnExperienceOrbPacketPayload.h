#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

struct SpawnExperienceOrbPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mPos;
    int    mXPValue;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SpawnExperienceOrbPacketPayload() = default;

    SpawnExperienceOrbPacketPayload(::Vec3 const&, int);
    // NOLINTEND
};
