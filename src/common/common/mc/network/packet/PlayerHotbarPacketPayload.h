#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/ContainerID.h"

struct PlayerHotbarPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    uint          mSelectedSlot;
    bool          mShouldSelectSlot;
    ::ContainerID mContainerId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PlayerHotbarPacketPayload(uint selectedSlot, ::ContainerID containerID, bool shouldSelectSlot);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerHotbarPacketPayload() = default;

#if !defined(LL_PLAT_A)
    PlayerHotbarPacketPayload(uint selectedSlot, ::ContainerID containerID, bool shouldSelectSlot);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint selectedSlot, ::ContainerID containerID, bool shouldSelectSlot);
#endif
    // NOLINTEND
};
