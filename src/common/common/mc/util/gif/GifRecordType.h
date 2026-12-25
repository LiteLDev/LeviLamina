#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class GifRecordType : LL_PLATVAL_CA(int, uint){
    UNDEFINED_RECORD_TYPE   = 0,
    SCREEN_DESC_RECORD_TYPE = 1,
    IMAGE_DESC_RECORD_TYPE  = 2,
    EXTENSION_RECORD_TYPE   = 3,
    TERMINATE_RECORD_TYPE   = 4,
};
