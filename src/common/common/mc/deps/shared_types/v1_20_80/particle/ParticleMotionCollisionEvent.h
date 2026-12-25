#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

namespace SharedTypes::v1_20_80 {

struct ParticleMotionCollisionEvent {
public:
    // member variables
    // NOLINTBEGIN
    float          mMinSpeed;
    ::HashedString mEventName;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParticleMotionCollisionEvent() = default;

    ParticleMotionCollisionEvent(float, ::HashedString);
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_80
