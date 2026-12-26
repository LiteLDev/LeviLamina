#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BannerType : int {
    NotSpecified     = 0,
    OnlyDuringSale   = 1,
    WhileTimerActive = 2,
    AlwaysOn         = 3,
};
