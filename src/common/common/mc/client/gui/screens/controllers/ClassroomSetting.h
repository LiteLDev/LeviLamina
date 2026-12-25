#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class ClassroomSetting : int {
#if !defined(LL_PLAT_S)
    ResourceUri = 0,
#endif
};
