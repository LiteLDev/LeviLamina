#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class ULocDataLocaleType : int {
    ActualLocale        = 0,
    ValidLocale         = 1,
    RequestedLocale     = 2,
    DataLocaleTypeLimit = 3,
};
