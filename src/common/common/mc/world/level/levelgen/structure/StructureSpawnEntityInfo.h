#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"

struct StructureSpawnEntityInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3                      mPos;
    ::Vec2                      mRotation;
    ::ActorDefinitionIdentifier mIdentifier;
    ::std::optional<int>        mVariant;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~StructureSpawnEntityInfo();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
