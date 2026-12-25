#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/PlayerActionType.h"
#include "mc/world/level/BlockPos.h"

struct PlayerBlockActionData {
public:
    // member variables
    // NOLINTBEGIN
    ::PlayerActionType mPlayerActionType;
    ::BlockPos         mPos;
    int                mFacing;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PlayerBlockActionData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PlayerBlockActionData() = default;
#endif

    PlayerBlockActionData(::PlayerActionType, ::BlockPos const&, int);

    PlayerBlockActionData(::PlayerBlockActionData const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerBlockActionData& operator=(PlayerBlockActionData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
