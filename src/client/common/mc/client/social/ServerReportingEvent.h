#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

enum class ServerReportingEvent : int {
    None                = 0,
    ServerHosting       = 1,
    ServerPlayerJoining = 2,
    ServerPlayerLeaving = 16,
};

}
