#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class zip_source_cmd : LL_PLATVAL_CA(int, uint){
    ZIP_SOURCE_OPEN                = 0,
    ZIP_SOURCE_READ                = 1,
    ZIP_SOURCE_CLOSE               = 2,
    ZIP_SOURCE_STAT                = 3,
    ZIP_SOURCE_ERROR               = 4,
    ZIP_SOURCE_FREE                = 5,
    ZIP_SOURCE_SEEK                = 6,
    ZIP_SOURCE_TELL                = 7,
    ZIP_SOURCE_BEGIN_WRITE         = 8,
    ZIP_SOURCE_COMMIT_WRITE        = 9,
    ZIP_SOURCE_ROLLBACK_WRITE      = 10,
    ZIP_SOURCE_WRITE               = 11,
    ZIP_SOURCE_SEEK_WRITE          = 12,
    ZIP_SOURCE_TELL_WRITE          = 13,
    ZIP_SOURCE_SUPPORTS            = 14,
    ZIP_SOURCE_REMOVE              = 15,
    ZIP_SOURCE_RESERVED_1          = 16,
    ZIP_SOURCE_BEGIN_WRITE_CLONING = 17,
    ZIP_SOURCE_ACCEPT_EMPTY        = 18,
    ZIP_SOURCE_GET_FILE_ATTRIBUTES = 19,
    ZIP_SOURCE_SUPPORTS_REOPEN     = 20,
    ZIP_SOURCE_GET_DOS_TIME        = 21,
};
