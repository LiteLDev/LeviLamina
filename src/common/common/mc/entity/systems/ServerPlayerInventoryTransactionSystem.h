#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPalette;
class EntityContext;
class InventoryTransactionPacket;
class ServerPlayer;
struct ServerPlayerMovementComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace ServerPlayerInventoryTransactionSystem {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)
void transactInventoryPacket(
    ::InventoryTransactionPacket const& packet,
    ::ServerPlayer&                     player,
    ::BlockPalette&                     blockPalette
);

MCNAPI void
transferInventoryTransactionPackets(::ServerPlayerMovementComponent const& movementComponent, ::EntityContext& entity);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace ServerPlayerInventoryTransactionSystem
