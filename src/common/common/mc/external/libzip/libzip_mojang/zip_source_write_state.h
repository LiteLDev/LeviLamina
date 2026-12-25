#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class zip_source_write_state : LL_PLATVAL_CA(int, uint){
    ZIP_SOURCE_WRITE_CLOSED  = 0,
    ZIP_SOURCE_WRITE_OPEN    = 1,
    ZIP_SOURCE_WRITE_FAILED  = 2,
    ZIP_SOURCE_WRITE_REMOVED = 3,
};
