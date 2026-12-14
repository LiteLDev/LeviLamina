#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class ConversionResult : uint {
    conversionOK    = 0,
    sourceExhausted = 1,
    targetExhausted = 2,
    sourceIllegal   = 3,
};
