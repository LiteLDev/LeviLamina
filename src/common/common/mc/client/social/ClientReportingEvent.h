#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

enum class ClientReportingEvent : int {
#if !defined(LL_PLAT_S)
    None                             = 0,
    Client_JoinedLobby               = 6,
    Client_ConnectingToHost          = 9,
    Client_InGame                    = 10,
    Client_WaitingForServerSignaling = 13,
    Client_WaitingForServerNonce     = 15,
#endif
};

} // namespace Social
