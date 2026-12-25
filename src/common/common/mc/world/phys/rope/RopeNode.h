#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

struct RopeNode {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mPos;
    ::Vec3 mPrevPos;
    char   mFrictionAxis;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RopeNode() = default;

    explicit RopeNode(::Vec3 const&);
    // NOLINTEND
};
