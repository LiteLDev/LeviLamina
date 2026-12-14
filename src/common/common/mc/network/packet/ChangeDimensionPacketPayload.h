#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/util/LoadingScreenId.h"
#include "mc/world/level/dimension/DimensionType.h"

struct ChangeDimensionPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::DimensionType   mDimensionId;
    ::Vec3            mPos;
    bool              mRespawn;
    ::LoadingScreenId mLoadingScreenId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChangeDimensionPacketPayload() = default;

    ChangeDimensionPacketPayload(::DimensionType, ::Vec3, bool, ::LoadingScreenId);
    // NOLINTEND
};
