#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

enum class ServerReportingEvent : int {
    None                 = 0,
    Server_Hosting       = 1,
    Server_PlayerJoining = 2,
    Server_PlayerLeaving = 16,
};

}
