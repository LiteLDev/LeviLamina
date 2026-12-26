#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class GifRecordType : LL_PLATVAL_CA(int, uint){
    UndefinedRecordType  = 0,
    ScreenDescRecordType = 1,
    ImageDescRecordType  = 2,
    ExtensionRecordType  = 3,
    TerminateRecordType  = 4,
};
