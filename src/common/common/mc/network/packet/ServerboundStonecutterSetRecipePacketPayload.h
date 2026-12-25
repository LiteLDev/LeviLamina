#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/ContainerID.h"

struct ServerboundStonecutterSetRecipePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerID mContainerId;
    int           mRecipeIndex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ServerboundStonecutterSetRecipePacketPayload(::ContainerID containerId, int recipeIndex);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerboundStonecutterSetRecipePacketPayload() = default;

#if !defined(LL_PLAT_A)
    ServerboundStonecutterSetRecipePacketPayload(::ContainerID containerId, int recipeIndex);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ContainerID containerId, int recipeIndex);
#endif
    // NOLINTEND
};
