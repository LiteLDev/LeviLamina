#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/MoveActorAbsoluteData.h"

struct MoveActorAbsolutePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::MoveActorAbsoluteData mMoveData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit MoveActorAbsolutePacketPayload(::MoveActorAbsoluteData const& data);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MoveActorAbsolutePacketPayload() = default;

#if !defined(LL_PLAT_A)
    explicit MoveActorAbsolutePacketPayload(::MoveActorAbsoluteData const& data);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::MoveActorAbsoluteData const& data);
#endif
    // NOLINTEND
};
