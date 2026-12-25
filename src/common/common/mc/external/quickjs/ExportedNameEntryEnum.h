#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class ExportedNameEntryEnum : LL_PLATVAL_CA(int, uint){
    EXPORTED_NAME_AMBIGUOUS = 0,
    EXPORTED_NAME_NORMAL    = 1,
    EXPORTED_NAME_DELAYED   = 2,
};
