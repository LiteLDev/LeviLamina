#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/input/InputMode.h"
#endif
#include "mc/entity/components/PlayerPositionModeComponent.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class Vec2;
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
#if defined(LL_PLAT_A)
struct ActorUniqueID;
#endif
struct ClientInputLockComponent;
#if !defined(LL_PLAT_S)
struct MoveInputComponent;
#endif
struct MoveInputState;
#if defined(LL_PLAT_A)
struct PlayerInputModeComponent;
#endif
struct SneakingComponent;
#if defined(LL_PLAT_A)
struct StrictActorIDEntityContextPair;
#endif
struct Tick;
struct VanillaClientGameplayComponent;
// clang-format on

namespace PlayerMovement {

// functions
// NOLINTBEGIN
MCNAPI void applyInputLocks(::ClientInputLockComponent const& lockComponent, ::MoveInputState& inputState);

LL_PLATVAL_CA(MCAPI, MCNAPI)::Vec2 calculateMoveVector(
    ::MoveInputState const&         inputState,
    bool                            playerIsFlying,
    ::ActorDataFlagComponent const& playerData,
    bool                            playerIsInWater,
    ::SneakingComponent const*      sneakComponent
);

MCNAPI bool shouldStopEmoting(
    ::Vec2                            rawMove,
    ::ActorDataFlagComponent&         actorDataFlag,
    ::ActorDataDirtyFlagsComponent&   actorDataDirtyFlags,
    ::ClientInputLockComponent&       lockComponent,
    ::VanillaClientGameplayComponent& vanillaClientGameplayComponent
);

MCNAPI ::PlayerPositionModeComponent::PositionMode getPositionMode(::EntityContext const& provider);

MCNAPI void initializePlayer(::EntityContext& provider);

MCNAPI void resetBob(::EntityContext& provider);

MCNAPI void setElytraFlightTimeTicks(::EntityContext& provider, ::Tick const& value);

MCNAPI void setPositionMode(::EntityContext& provider, ::PlayerPositionModeComponent::PositionMode positionMode);

#if !defined(LL_PLAT_S)
MCNAPI ::Vec2 calculateButtonMoveVector(::MoveInputState const& inputState);

MCNAPI void clearInputState(::MoveInputComponent& input);

MCNAPI float getBob(::EntityContext const& provider);

MCNAPI float getBobPrev(::EntityContext const& provider);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::ActorUniqueID
getControllingPassengerID(::std::vector<::StrictActorIDEntityContextPair> const& passengers, int controllingSeat);

MCNAPI ::InputMode getInputMode(::EntityContext const& provider);

MCNAPI void initializeRemotePlayer(::EntityContext& provider);

MCNAPI bool isGamepad(::PlayerInputModeComponent const& playerInputModeComponent);
#endif
// NOLINTEND

} // namespace PlayerMovement
