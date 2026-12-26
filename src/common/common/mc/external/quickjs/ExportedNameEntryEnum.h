#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class ExportedNameEntryEnum : LL_PLATVAL_CA(int, uint){
    Ambiguous = 0,
    Normal    = 1,
    Delayed   = 2,
};
