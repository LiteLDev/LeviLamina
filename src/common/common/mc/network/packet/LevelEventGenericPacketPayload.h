#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/deps/shared_types/legacy/LevelEvent.h"

struct LevelEventGenericPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    int           mEventId;
    ::CompoundTag mData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelEventGenericPacketPayload() = default;

    LevelEventGenericPacketPayload(::SharedTypes::Legacy::LevelEvent, ::CompoundTag const&);

    LevelEventGenericPacketPayload(::LevelEventGenericPacketPayload const&) = default;

    LevelEventGenericPacketPayload(::LevelEventGenericPacketPayload&&) = default;

    ::LevelEventGenericPacketPayload& operator=(::LevelEventGenericPacketPayload const&) = default;

    ::LevelEventGenericPacketPayload& operator=(::LevelEventGenericPacketPayload&&) = default;
    // NOLINTEND
};
