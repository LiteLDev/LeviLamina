#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

enum class JoinGameStatus : int {
    MultiplayerNotEnabled           = 0,
    Succeeded                       = 1,
    SucceededRealm                  = 2,
    SucceededThirdPartyServer       = 3,
    SucceededExperience             = 4,
    NotSignedIntoMultiplayerService = 5,
    BlockedByXBLPermissions         = 6,
    BlockedByPlatformPermissions    = 7,
    SessionFull                     = 8,
    SessionNotFound                 = 9,
    SessionAccessDenied             = 10,
    CrossPlayDisabled               = 11,
    HostLeft                        = 12,
    OutdatedServer                  = 13,
    OutdatedClient                  = 14,
    ClientCancelled                 = 15,
};

}
