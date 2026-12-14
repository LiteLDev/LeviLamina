#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class jsmnerr : int {
    JSMN_ERROR_NOMEM = -1,
    JSMN_ERROR_INVAL = -2,
    JSMN_ERROR_PART  = -3,
};
