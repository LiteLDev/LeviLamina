#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/phys/AABB.h"

struct RopeAABB {
public:
    // member variables
    // NOLINTBEGIN
    ::AABB mBB;
    bool   mDenyListed;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RopeAABB() = default;

    RopeAABB(::AABB const&, bool);
    // NOLINTEND
};
