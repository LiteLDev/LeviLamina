#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class zip_encoding_type : LL_PLATVAL_CA(int, uint){
    ZIP_ENCODING_UNKNOWN      = 0,
    ZIP_ENCODING_ASCII        = 1,
    ZIP_ENCODING_UTF8_KNOWN   = 2,
    ZIP_ENCODING_UTF8_GUESSED = 3,
    ZIP_ENCODING_CP437        = 4,
    ZIP_ENCODING_ERROR        = 5,
};
