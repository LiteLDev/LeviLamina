#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class UnicodeNormalizationEnum : LL_PLATVAL_CA(int, uint){
    Nfc  = 0,
    Nfd  = 1,
    Nfkc = 2,
    Nfkd = 3,
};
