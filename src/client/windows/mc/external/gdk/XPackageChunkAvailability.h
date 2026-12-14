#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XPackageChunkAvailability : uint {
    Ready       = 0,
    Pending     = 1,
    Installable = 2,
    Unavailable = 3,
};
