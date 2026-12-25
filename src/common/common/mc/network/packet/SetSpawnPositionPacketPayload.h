#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/SpawnPositionType.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/dimension/DimensionType.h"

struct SetSpawnPositionPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos          mPos;
    ::SpawnPositionType mSpawnPosType;
    ::DimensionType     mDimensionType;
    ::BlockPos          mSpawnBlockPos;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI
    SetSpawnPositionPacketPayload(::SpawnPositionType spawnPosType, ::DimensionType dimension, ::BlockPos const& pos);

    MCNAPI SetSpawnPositionPacketPayload(
        ::DimensionType   dimension,
        ::BlockPos const& playerPosition,
        ::BlockPos const& spawnBlockPos
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetSpawnPositionPacketPayload() = default;

#if !defined(LL_PLAT_A)
    SetSpawnPositionPacketPayload(::SpawnPositionType spawnPosType, ::DimensionType dimension, ::BlockPos const& pos);

    SetSpawnPositionPacketPayload(
        ::DimensionType   dimension,
        ::BlockPos const& playerPosition,
        ::BlockPos const& spawnBlockPos
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SpawnPositionType spawnPosType, ::DimensionType dimension, ::BlockPos const& pos);

    MCNAPI void*
    $constructor(::DimensionType dimension, ::BlockPos const& playerPosition, ::BlockPos const& spawnBlockPos);
#endif
    // NOLINTEND
};
