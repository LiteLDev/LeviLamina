#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/world/level/BlockPos.h"

struct BlockActorDataPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos    mPos;
    ::CompoundTag mData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockActorDataPacketPayload() = default;

    BlockActorDataPacketPayload(::BlockPos const&, ::CompoundTag);

    BlockActorDataPacketPayload(::BlockActorDataPacketPayload const&) = default;

    BlockActorDataPacketPayload(::BlockActorDataPacketPayload&&) = default;

    ::BlockActorDataPacketPayload& operator=(::BlockActorDataPacketPayload const&) = default;

    ::BlockActorDataPacketPayload& operator=(::BlockActorDataPacketPayload&&) = default;
    // NOLINTEND
};
