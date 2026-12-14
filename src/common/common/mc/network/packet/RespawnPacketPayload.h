#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/network/packet/PlayerRespawnState.h"

struct RespawnPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3               mPos;
    ::PlayerRespawnState mState;
    ::ActorRuntimeID     mRuntimeId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RespawnPacketPayload() = default;

    RespawnPacketPayload(::Vec3 const&, ::PlayerRespawnState const&);

    RespawnPacketPayload(::Vec3 const&, ::PlayerRespawnState const&, ::ActorRuntimeID);
    // NOLINTEND
};
