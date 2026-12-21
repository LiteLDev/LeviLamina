#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class StrictEntityContext;
struct InvalidChunkFoundWhileTeleportingFlagComponent;
struct ServerPlayerMovementComponent;
struct ServerPlayerTeleportingFlagComponent;
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
// clang-format on

namespace ServerPlayerTeleportProtectionSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void tickTeleportProtection(
    ::StrictEntityContext const&                                 context,
    ::StateVectorComponent const&                                stateVector,
    ::ServerPlayerMovementComponent&                             serverPlayerMovement,
    ::ServerPlayerTeleportingFlagComponent&                      serverPlayerTeleporting,
    ::Optional<::InvalidChunkFoundWhileTeleportingFlagComponent> hadInvalidChunkFound,
    ::EntityModifier<::InvalidChunkFoundWhileTeleportingFlagComponent, ::ServerPlayerTeleportingFlagComponent> const&
                               modifier,
    ::IConstBlockSource const& region
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void tickTeleportProtection(
    ::StrictEntityContext const&                                       context,
    ::StateVectorComponent const&                                      stateVector,
    ::ServerPlayerMovementComponent&                                   serverPlayerMovement,
    ::ServerPlayerTeleportingFlagComponent&                            serverPlayerTeleporting,
    ::Optional<::InvalidChunkFoundWhileTeleportingFlagComponent> const hadInvalidChunkFound,
    ::EntityModifier<::InvalidChunkFoundWhileTeleportingFlagComponent, ::ServerPlayerTeleportingFlagComponent> const&
                               modifier,
    ::IConstBlockSource const& region
);

MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace ServerPlayerTeleportProtectionSystem
