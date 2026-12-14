#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliRunningDecodeUint8State : int {
    BROTLI_STATE_DECODE_UINT8_NONE  = 0,
    BROTLI_STATE_DECODE_UINT8_SHORT = 1,
    BROTLI_STATE_DECODE_UINT8_LONG  = 2,
};
