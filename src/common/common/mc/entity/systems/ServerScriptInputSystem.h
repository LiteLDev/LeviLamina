#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class PlayerAuthInputPacket;
struct ServerScriptInputPacketQueueComponent;
struct TickingSystemWithInfo;
#endif
// clang-format on

struct ServerScriptInputSystem {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();

    MCNAPI static bool
    onPlayerAuthInputPacket(::ServerScriptInputPacketQueueComponent& component, ::PlayerAuthInputPacket const& packet);
#endif
    // NOLINTEND
};
