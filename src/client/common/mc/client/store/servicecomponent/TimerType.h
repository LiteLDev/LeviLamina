#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class TimerType : int {
    NotSpecified        = 0,
    DefaultSaleBehavior = 1,
    SalePromotionEnd    = 2,
    SpecifiedDate       = 3,
};
