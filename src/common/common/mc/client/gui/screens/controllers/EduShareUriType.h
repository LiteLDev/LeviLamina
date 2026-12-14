#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class EduShareUriType : int {
#if !defined(LL_PLAT_S)
    LibraryLesson = 0,
    Joincode      = 1,
#endif
};
