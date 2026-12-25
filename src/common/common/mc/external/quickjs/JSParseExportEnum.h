#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSParseExportEnum : LL_PLATVAL_CA(int, uint){
    JS_PARSE_EXPORT_NONE    = 0,
    JS_PARSE_EXPORT_NAMED   = 1,
    JS_PARSE_EXPORT_DEFAULT = 2,
};
