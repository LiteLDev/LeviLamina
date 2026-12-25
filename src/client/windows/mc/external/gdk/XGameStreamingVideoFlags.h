#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XGameStreamingVideoFlags : uint {
    None                      = 0,
    SupportsCustomAspectRatio = 1,
    SupportsPresentScaling    = 2,
    All                       = 3,
};
