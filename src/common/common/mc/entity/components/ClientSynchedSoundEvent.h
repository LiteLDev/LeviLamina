#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/LevelSoundEventPacketPayload.h"

struct ClientSynchedSoundEvent : public ::LevelSoundEventPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    int mTickDelay;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ClientSynchedSoundEvent(::LevelSoundEventPacketPayload const& payload);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ClientSynchedSoundEvent(::LevelSoundEventPacketPayload const& payload);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientSynchedSoundEvent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LevelSoundEventPacketPayload const& payload);
#endif
    // NOLINTEND
};
