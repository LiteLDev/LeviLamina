#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"

struct LevelSoundBroadcastEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::LevelSoundEvent const mType;
    ::Vec3 const                                 mPos;
    int const                                    mData;
    // NOLINTEND
};
