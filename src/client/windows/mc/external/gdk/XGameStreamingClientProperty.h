#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XGameStreamingClientProperty : uint {
    None                     = 0,
    StreamPhysicalDimensions = 1,
    TouchInputEnabled        = 2,
    TouchBundleVersion       = 4,
    IPAddress                = 5,
    SessionId                = 6,
    DisplayDetails           = 7,
};
