#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/ecs/WeakEntityRef.h"

namespace ParticleSystem {

struct EntityBindInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef mEntityRef;
    ::HashedString  mLocator;
    ::Vec3          mOffset;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EntityBindInfo();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ParticleSystem
