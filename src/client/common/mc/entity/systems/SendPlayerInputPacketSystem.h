#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct MoveInputComponent;
struct PlayerAuthInputPacketPayload;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace SendPlayerInputPacketSystem {

// functions
// NOLINTBEGIN
MCNAPI void fillInputPacket(::MoveInputComponent& input, ::PlayerAuthInputPacketPayload& packet);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace SendPlayerInputPacketSystem
