#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class zip_compression_status : LL_PLATVAL_CA(int, uint){
    ZIP_COMPRESSION_OK        = 0,
    ZIP_COMPRESSION_END       = 1,
    ZIP_COMPRESSION_ERROR     = 2,
    ZIP_COMPRESSION_NEED_DATA = 3,
};
