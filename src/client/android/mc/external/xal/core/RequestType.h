#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Telemetry {

enum class RequestType : int {
    Authorize         = 0,
    Gamerpic          = 1,
    LoadDefaultNsal   = 2,
    LoadTitleNsal     = 3,
    MsaCodeExchange   = 4,
    MsaToken          = 5,
    Presence          = 6,
    Profile           = 7,
    QRCode            = 8,
    RemoteConnect     = 9,
    RemoteConnectPoll = 10,
    SisuSignIn        = 11,
    Spop              = 12,
    UcsRead           = 13,
};

}
