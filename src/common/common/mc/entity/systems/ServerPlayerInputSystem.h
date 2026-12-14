#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class InteractPacket;
class InventoryPacketHandler;
#if defined(LL_PLAT_A)
class PlayerAuthInputPacket;
#endif
class StrictEntityContext;
struct ServerPlayerCurrentMovementComponent;
struct ServerPlayerInteractComponent;
struct ServerPlayerInventoryTransactionComponent;
struct ServerPlayerMovementComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename... T0> class EntityModifier;
// clang-format on

namespace ServerPlayerInputSystem {

// functions
// NOLINTBEGIN
MCNAPI void _tickPlayerMovement(
    ::StrictEntityContext&           entity,
    ::ServerPlayerMovementComponent& serverPlayerMovement,
    ::EntityModifier<
        ::ServerPlayerCurrentMovementComponent,
        ::ServerPlayerInventoryTransactionComponent,
        ::ServerPlayerInteractComponent> const& modifier
);

MCNAPI bool onInteractPacket(::ServerPlayerMovementComponent& component, ::InteractPacket const& packet);

MCNAPI bool onInventoryTransactionPacket(::ServerPlayerMovementComponent& component, ::InventoryPacketHandler packet);

LL_PLATVAL_CA(MCAPI, MCNAPI)
void transferInteractPackets(::ServerPlayerMovementComponent& movementComponent, ::EntityContext& entity);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo create();

MCNAPI bool onPlayerAuthInputPacket(::ServerPlayerMovementComponent& component, ::PlayerAuthInputPacket const& packet);
#endif
// NOLINTEND

} // namespace ServerPlayerInputSystem
