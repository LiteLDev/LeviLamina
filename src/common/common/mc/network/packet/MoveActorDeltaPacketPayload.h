#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/MoveActorDeltaData.h"

struct MoveActorDeltaPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::MoveActorDeltaData mMoveData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit MoveActorDeltaPacketPayload(::MoveActorDeltaData const& data);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MoveActorDeltaPacketPayload() = default;

#if !defined(LL_PLAT_A)
    explicit MoveActorDeltaPacketPayload(::MoveActorDeltaData const& data);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::MoveActorDeltaData const& data);
#endif
    // NOLINTEND
};
