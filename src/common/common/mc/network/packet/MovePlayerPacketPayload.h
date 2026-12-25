#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/entity/components/PlayerPositionModeComponent.h"
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/network/packet/MovePlayerTeleportData.h"
#include "mc/network/packet/PlayerInputTick.h"

// auto generated forward declare list
// clang-format off
class Player;
// clang-format on

struct MovePlayerPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID                            mPlayerID;
    ::Vec3                                      mPos;
    ::Vec2                                      mRot;
    float                                       mYHeadRot;
    ::PlayerPositionModeComponent::PositionMode mResetPosition;
    bool                                        mOnGround;
    ::ActorRuntimeID                            mRidingID;
    ::std::optional<::MovePlayerTeleportData>   mTeleportData;
    ::PlayerInputTick                           mTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MovePlayerPacketPayload(::Player const& player, ::Vec3 const& pos);

    LL_PLATVAL_CA(MCAPI, MCNAPI) MovePlayerPacketPayload(::Player const& player, ::PlayerPositionModeComponent::PositionMode resetPosition, int cause, int sourceEntityType);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MovePlayerPacketPayload() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Player const& player, ::Vec3 const& pos);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::Player const&                             player,
        ::PlayerPositionModeComponent::PositionMode resetPosition,
        int                                         cause,
        int                                         sourceEntityType
    );
    // NOLINTEND
};
