#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class EduShareMethodType : int {
#if !defined(LL_PLAT_S)
    Teams           = 0,
    Clipboard       = 1,
    ShareByOS       = 2,
    EMail           = 3,
    GoogleClassroom = 4,
#endif
};
