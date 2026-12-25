#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/network/MinecraftPacketIds.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct IncomingPacketEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext> mSender;
    ::MinecraftPacketIds       mPacketId;
    uint64                     mPacketSize;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IncomingPacketEvent(::WeakRef<::EntityContext>, ::MinecraftPacketIds, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IncomingPacketEvent();
    // NOLINTEND
};
