#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class UnicodeNormalizationEnum : LL_PLATVAL_CA(int, uint){
    UNICODE_NFC  = 0,
    UNICODE_NFD  = 1,
    UNICODE_NFKC = 2,
    UNICODE_NFKD = 3,
};
