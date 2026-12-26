#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class ConversionResult : uint {
    ConversionOK    = 0,
    SourceExhausted = 1,
    TargetExhausted = 2,
    SourceIllegal   = 3,
};
