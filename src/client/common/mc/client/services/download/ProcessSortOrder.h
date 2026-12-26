#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class ProcessSortOrder : int {
    DownloadPriorityHigh = 1,
    DownloadPriorityLow  = 2,
    ImportPriority       = 3,
    Unknown              = 100,
};
