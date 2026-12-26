#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

enum class ClientReportingEvent : int {
#if !defined(LL_PLAT_S)
    None                            = 0,
    ClientJoinedLobby               = 6,
    ClientConnectingToHost          = 9,
    ClientInGame                    = 10,
    ClientWaitingForServerSignaling = 13,
    ClientWaitingForServerNonce     = 15,
#endif
};

} // namespace Social
