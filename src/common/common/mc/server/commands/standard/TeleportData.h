#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

struct TeleportData {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mDestination;
    bool   mShouldStopRiding;
    int    mCause;
    int    mEntityType;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TeleportData(::Vec3 const&, bool, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TeleportData();
    // NOLINTEND
};
