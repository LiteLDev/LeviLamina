#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/network/packet/PlayerActionType.h"
#include "mc/world/level/BlockPos.h"

struct PlayerActionPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos         mPos;
    ::BlockPos         mResultPos;
    int                mFace;
    ::PlayerActionType mAction;
    ::ActorRuntimeID   mRuntimeId;
    bool               mIsFromServerPlayerMovementSystem;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PlayerActionPacketPayload(::PlayerActionType action, ::ActorRuntimeID runtimeId);

    MCNAPI PlayerActionPacketPayload(::PlayerActionType action, ::BlockPos const& pos, ::ActorRuntimeID runtimeId);

    MCNAPI PlayerActionPacketPayload(
        ::PlayerActionType action,
        ::BlockPos const&  pos,
        ::BlockPos const&  resultPos,
        int                data,
        ::ActorRuntimeID   runtimeId
    );

    MCNAPI
    PlayerActionPacketPayload(::PlayerActionType action, ::BlockPos const& pos, int data, ::ActorRuntimeID runtimeId);

    MCNAPI
    PlayerActionPacketPayload(::PlayerActionType action, ::BlockPos const& pos, uchar face, ::ActorRuntimeID runtimeId);

    MCNAPI PlayerActionPacketPayload(::PlayerActionType action, int data, ::ActorRuntimeID runtimeId);

    MCNAPI bool getIsFromServerPlayerMovementSystem() const;

    MCNAPI void setFromServerPlayerMovementSystem(bool value);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerActionPacketPayload() = default;

#if !defined(LL_PLAT_A)
    PlayerActionPacketPayload(::PlayerActionType action, ::ActorRuntimeID runtimeId);

    PlayerActionPacketPayload(::PlayerActionType action, ::BlockPos const& pos, ::ActorRuntimeID runtimeId);

    PlayerActionPacketPayload(
        ::PlayerActionType action,
        ::BlockPos const&  pos,
        ::BlockPos const&  resultPos,
        int                data,
        ::ActorRuntimeID   runtimeId
    );

    PlayerActionPacketPayload(::PlayerActionType action, ::BlockPos const& pos, int data, ::ActorRuntimeID runtimeId);

    PlayerActionPacketPayload(::PlayerActionType action, ::BlockPos const& pos, uchar face, ::ActorRuntimeID runtimeId);

    PlayerActionPacketPayload(::PlayerActionType action, int data, ::ActorRuntimeID runtimeId);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PlayerActionType action, ::ActorRuntimeID runtimeId);

    MCNAPI void* $constructor(::PlayerActionType action, ::BlockPos const& pos, ::ActorRuntimeID runtimeId);

    MCNAPI void* $constructor(
        ::PlayerActionType action,
        ::BlockPos const&  pos,
        ::BlockPos const&  resultPos,
        int                data,
        ::ActorRuntimeID   runtimeId
    );

    MCNAPI void* $constructor(::PlayerActionType action, ::BlockPos const& pos, int data, ::ActorRuntimeID runtimeId);

    MCNAPI void* $constructor(::PlayerActionType action, ::BlockPos const& pos, uchar face, ::ActorRuntimeID runtimeId);

    MCNAPI void* $constructor(::PlayerActionType action, int data, ::ActorRuntimeID runtimeId);
#endif
    // NOLINTEND
};
