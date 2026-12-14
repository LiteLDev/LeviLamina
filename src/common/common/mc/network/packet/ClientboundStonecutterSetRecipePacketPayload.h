#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/ContainerID.h"

struct ClientboundStonecutterSetRecipePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID mPlayerUniqueId;
    ::ContainerID   mContainerId;
    int             mRecipeIndex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ClientboundStonecutterSetRecipePacketPayload(
        ::ActorUniqueID playerUniqueId,
        ::ContainerID   containerId,
        int             recipeIndex
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientboundStonecutterSetRecipePacketPayload() = default;

#if !defined(LL_PLAT_A)
    ClientboundStonecutterSetRecipePacketPayload(
        ::ActorUniqueID playerUniqueId,
        ::ContainerID   containerId,
        int             recipeIndex
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ActorUniqueID playerUniqueId, ::ContainerID containerId, int recipeIndex);
#endif
    // NOLINTEND
};
